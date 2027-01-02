#include "../raster_queue.hpp"
#include "gfx9.hpp"
#include "../fence.hpp"
#include "../../../d3d9/native/shaders/gfx103.hpp"

#include <amdgpu.h>
#include <amdgpu_drm.h>
#include <algorithm>
#include <array>
#include <bit>
#include <cerrno>
#include <cstring>
#include <initializer_list>
#include <unistd.h>

namespace {

using namespace odx::gpu;
using namespace d3d9_native;

constexpr uint32_t setShReg = 0x76;
constexpr uint32_t dispatchDirect = 0x15;
constexpr uint32_t nop = 0xffff1000u;
constexpr uint32_t computeDispatch = (1 << 15) | (1 << 2) | 1;

/** Reports libdrm's negative error codes while this queue is being initialized. */
bool check(const char* operation, int result) {
    // libdrm_amdgpu returns zero on success and a negative errno on failure.
    if (result) reportQueueFailure("amdgpu", operation, result < 0 ? -result : result);
    return result == 0;
}

/** Checks whether the GFX ring can execute the bundled generic RDNA2 shader and PM4 stream. */
bool supportsGfx103(const drm_amdgpu_info_hw_ip& gfx, const amdgpu_gpu_info& info) {
    // The discovery field identifies the silicon IP, independent of the kernel block version.
    if (gfx.ip_discovery_version) {
        const auto version = gfx.ip_discovery_version;
        return (version >> 8) == 0x0a03 && (version & 0xff) <= 6;
    }
    // Older kernels can expose the actual minor or the shared gfx_v10_0 block version.
    if (gfx.hw_ip_version_major != 10 || gfx.hw_ip_version_minor != 0) {
        return gfx.hw_ip_version_major == 10 && gfx.hw_ip_version_minor == 3;
    }
    // AMDGPU's NV family starts RDNA2 at Sienna Cichlid (0x28); 0xff means unknown.
    return (info.family_id == AMDGPU_FAMILY_NV && info.chip_external_rev >= 0x28 &&
            info.chip_external_rev < 0xff) ||
           info.family_id == AMDGPU_FAMILY_VGH || info.family_id == AMDGPU_FAMILY_YC;
}

class AmdBuffer final : public RasterBuffer {
    /** Releases buffer objects and the VA reservation after their fence has completed. */
    public:~AmdBuffer() override {
        // Drop the residency list while the backing handle is still valid.
        if (list) amdgpu_bo_list_destroy(list);
        // Release the GPU mapping before freeing its virtual address.
        if (bound) amdgpu_bo_va_op_raw(device, handle, 0, length, va, 0, AMDGPU_VA_OP_UNMAP);
        // Return the libdrm VA handle on partial initialization as well.
        if (range) amdgpu_va_range_free(range);
        // The CPU map was obtained from this BO.
        if (data) amdgpu_bo_cpu_unmap(handle);
        // Release the last BO reference owned by OpenDX.
        if (handle) amdgpu_bo_free(handle);
    }

    /** Places code, commands, color and D24X8 storage in one accessible GTT BO. */
    public:bool initialize(amdgpu_device_handle owner, size_t bytes, size_t page, size_t ibAlignment, bool vega) {
        device = owner;
        length = (bytes + page - 1) / page * page;
        amdgpu_bo_alloc_request request{};
        request.alloc_size = length;
        request.phys_alignment = page;
        request.preferred_heap = AMDGPU_GEM_DOMAIN_GTT;
        // GTT gives both actors access without staging resources through VRAM.
        if (!check("raster BO allocation", amdgpu_bo_alloc(device, &request, &handle))) return false;
        void* mapping = nullptr;
        // Keep the mapped storage for the life of this swap chain.
        if (!check("raster BO mapping", amdgpu_bo_cpu_map(handle, &mapping))) return false;
        data = static_cast<unsigned char*>(mapping);
        // The IB begins at offset zero, so align the whole allocation to the IB requirements.
        if (!check("raster VA allocation", amdgpu_va_range_alloc(device, amdgpu_gpu_va_range_general,
                   length, std::max(page, ibAlignment), 0, &va, &range, 0))) return false;
        constexpr uint64_t access = AMDGPU_VM_PAGE_READABLE | AMDGPU_VM_PAGE_WRITEABLE |
            AMDGPU_VM_PAGE_EXECUTABLE | AMDGPU_VM_MTYPE_UC;
        // Uncached GPU mappings permit CPU staging and readback between synchronized dispatches.
        if (!check("raster GEM_VA", amdgpu_bo_va_op_raw(device, handle, 0, length, va,
                  access, AMDGPU_VA_OP_MAP))) return false;
        bound = true;
        // Reuse the one-object residency list until Reset replaces the BO.
        if (!check("raster BO list", amdgpu_bo_list_create(device, 1, &handle, nullptr, &list))) return false;
        static_assert(sizeof(gfx103) <= rasterCommandsOffset - rasterCodeOffset);
        if (vega) std::memcpy(data + rasterCodeOffset, gfx9, sizeof(gfx9));
        else std::memcpy(data + rasterCodeOffset, gfx103, sizeof(gfx103));
        static_assert(sizeof(gfx9) <= rasterCommandsOffset - rasterCodeOffset);
        return true;
    }

    public:amdgpu_bo_list_handle list = nullptr;
    private:amdgpu_device_handle device = nullptr;
    private:amdgpu_bo_handle handle = nullptr;
    private:amdgpu_va_handle range = nullptr;
    private:size_t length = 0;
    private:bool bound = false;
};

class Pm4 {
    /** Starts a bounded GFX9/GFX10.3 indirect buffer. */
    public:explicit Pm4(uint32_t* words) : words(words) {}

    /** Records a type-3 packet with register or direct dispatch arguments. */
    public:void packet(uint32_t opcode, std::initializer_list<uint32_t> values, bool compute = true) {
        words[count++] = 0xc0000000u | ((values.size() - 1) << 16) | (opcode << 8) | (compute ? 2 : 0);
        // Copy the packet payload contiguously after its header.
        for (const uint32_t value : values) words[count++] = value;
    }

    /** Writes one shader register starting at the PM4 SH window. */
    public:void sh(uint32_t address, uint32_t value) {
        packet(setShReg, {(address - 0xb000) / 4, value});
    }

    /** Pads to the kernel-reported IB size alignment and returns the length in DWORDs. */
    public:unsigned paddedCount(unsigned alignment) {
        // GFX10's one-DWORD PM4 NOP uses the reserved maximum type-3 length.
        while (count % alignment) words[count++] = nop;
        return count;
    }

    private:uint32_t* words;
    private:unsigned count = 0;
};

class AmdRasterQueue final : public RasterQueue {
    /** Drops the context before the factory releases its DRM file. */
    public:~AmdRasterQueue() override {
        // A partially initialized queue may own only the device reference.
        if (context) amdgpu_cs_ctx_free(context);
        // libdrm's reference must be released before the borrowed descriptor.
        if (device) amdgpu_device_deinitialize(device);
    }

    /** Opens a GFX context when the detected IP can execute the RDNA2 compute packets. */
    public:bool initialize(int fd) override {
        uint32_t major = 0, minor = 0;
        // The queue submits PM4 through libdrm's amdgpu CS ioctl wrapper.
        if (!check("device initialization", amdgpu_device_initialize(fd, &major, &minor, &device))) return false;
        amdgpu_gpu_info info{};
        // GPU information supplies the CU topology and the legacy ASIC revision.
        if (!check("device identity", amdgpu_query_gpu_info(device, &info))) return false;
        drm_amdgpu_info_hw_ip gfx{};
        // Query the graphics ring used by the raw command stream.
        if (!check("GFX IP query", amdgpu_query_hw_ip_info(device, AMDGPU_HW_IP_GFX, 0, &gfx))) return false;
        // Adapters without a compatible graphics ring use the shared software path.
        vega = gfx.hw_ip_version_major == 9;
        if ((!vega && !supportsGfx103(gfx, info)) || !gfx.available_rings) return false;
        const long page = sysconf(_SC_PAGESIZE);
        // Reserve enough IB space for the fixed register sequence and alignment padding.
        if (page <= 0 || !gfx.ib_size_alignment || gfx.ib_size_alignment % 4 ||
            ((255u + uint64_t(gfx.ib_size_alignment)) / gfx.ib_size_alignment) *
                gfx.ib_size_alignment > rasterDescriptorOffset) return false;
        // Program only compute units that the kernel reports as present on each shader engine.
        for (unsigned engine = 0; engine < std::min(info.num_shader_engines, 4u); ++engine) {
            cuMasks[engine] = (info.cu_bitmap[engine][0] & 0xffffu) |
                              ((info.cu_bitmap[engine][1] & 0xffffu) << 16);
        }
        pageSize = static_cast<size_t>(page);
        ibAlignment = gfx.ib_size_alignment / 4;
        ibStartAlignment = gfx.ib_start_alignment;
        ring = std::countr_zero(gfx.available_rings);
        return check("GFX context", amdgpu_cs_ctx_create(device, &context));
    }

    /** Allocates storage and stages the selected checked-in Wave64 or Wave32 kernel. */
    public:std::unique_ptr<RasterBuffer> allocate(size_t size) override {
        auto buffer = std::unique_ptr<AmdBuffer>(new (std::nothrow) AmdBuffer());
        // The returned BO owns all staging and render resources for this queue.
        if (!buffer || !buffer->initialize(device, size, pageSize, ibStartAlignment, vega)) return nullptr;
        return buffer;
    }

    /** Records a generation-specific compute dispatch and exports its GFX submission fence. */
    public:RasterSubmission submit(RasterBuffer& target, unsigned groupsX, unsigned groupsY) override {
        auto& buffer = static_cast<AmdBuffer&>(target);
        const uint64_t argsVa = buffer.va + rasterArgsOffset;
        const uint64_t code = (buffer.va + rasterCodeOffset) >> 8;
        const uint64_t arguments[] = {buffer.va + rasterCommandsOffset, buffer.va + rasterColorOffset,
                                      buffer.va + buffer.depthOffset};
        std::memcpy(buffer.data + rasterArgsOffset, arguments, sizeof(arguments));
        Pm4 pm4(reinterpret_cast<uint32_t*>(buffer.data + rasterIbOffset));

        // Set COMPUTE_NUM_THREAD_X/Y/Z, then COMPUTE_PGM_LO/HI and compiler resource limits.
        pm4.packet(setShReg, {(0xb81c - 0xb000) / 4, rasterLocalX, rasterLocalY, 1});
        pm4.packet(setShReg, {(0xb830 - 0xb000) / 4, uint32_t(code), uint32_t(code >> 32)});
        pm4.packet(setShReg, {(0xb848 - 0xb000) / 4, vega ? gfx9Rsrc1 : gfx103Rsrc1, vega ? gfx9Rsrc2 : gfx103Rsrc2});
        // Resource limits, shader engines 0–3 and zero scratch ring size.
        pm4.packet(setShReg, {(0xb854 - 0xb000) / 4, 0, cuMasks[0], cuMasks[1], 0, cuMasks[2], cuMasks[3]});
        // GFX9 has neither Wave32 nor the GFX10 accumulation/resource-3 registers.
        if (!vega) {
            pm4.packet(setShReg, {(0xb890 - 0xb000) / 4, 0, 0, 0, 0});
            pm4.sh(0xb8a0, gfx103Rsrc3);
        }

        // The HSA descriptor reserves four private-segment SGPRs ahead of the kernarg pointer.
        pm4.packet(setShReg, {(0xb900 - 0xb000) / 4, 0, 0, 0, 0, uint32_t(argsVa), uint32_t(argsVa >> 32)});
        pm4.packet(dispatchDirect, {groupsX, groupsY, 1, vega ? 5u : computeDispatch});

        amdgpu_cs_ib_info ib{};
        ib.ib_mc_address = buffer.va + rasterIbOffset;
        ib.size = pm4.paddedCount(ibAlignment);
        amdgpu_cs_request request{};
        request.ip_type = AMDGPU_HW_IP_GFX;
        request.ring = ring;
        request.resources = buffer.list;
        request.number_of_ibs = 1;
        request.ibs = &ib;
        // Only a successful submission can have a sequence fence.
        if (!check("raster GFX submit", amdgpu_cs_submit(context, 0, &request, 1))) {
            return RasterSubmission::rejected;
        }
        amdgpu_cs_fence fence{context, request.ip_type, 0, request.ring, request.seq_no};
        uint32_t fd = 0;
        // An errored sync file retires this rendering device.
        if (!check("raster fence export", amdgpu_cs_fence_to_handle(device, &fence,
                   AMDGPU_FENCE_TO_HANDLE_GET_SYNC_FILE_FD, &fd))) return RasterSubmission::failed;
        NativeFile completion(static_cast<int>(fd));
        // Always inspect the kernel's completion status after the wakeup.
        if (!waitNativeFence(completion.get())) {
            reportQueueFailure("amdgpu", "raster completion", errno);
            return RasterSubmission::failed;
        }
        return RasterSubmission::completed;
    }

    private:bool vega = false;
    private:amdgpu_device_handle device = nullptr;
    private:amdgpu_context_handle context = nullptr;
    private:std::array<uint32_t, 4> cuMasks{};
    private:size_t pageSize = 0, ibStartAlignment = 0;
    private:unsigned ibAlignment = 0, ring = 0;
};

} // namespace

namespace odx::gpu {
std::unique_ptr<RasterQueue> createAmdQueue() { return std::make_unique<AmdRasterQueue>(); }
}
