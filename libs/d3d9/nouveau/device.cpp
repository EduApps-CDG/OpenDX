#include "../native/raster_device.hpp"
#include "../native/queue_probe.hpp"
#include "../native/shaders/sm75.hpp"

#include <cerrno>
#include <cstring>
#include <initializer_list>
#include <limits>
#include <sys/mman.h>
#include <xf86drm.h>

#include <drm/nouveau_drm.h>

namespace {

using namespace d3d9_native;

constexpr uint64_t tu106 = 0x166;
constexpr uint64_t kernelReservation = 1ull << 39;
constexpr uint64_t firstVa = 1ull << 32;
constexpr size_t pageSize = 65536;
constexpr uint32_t turingCompute = 0xc5c0;

/** Reports a direct Nouveau ioctl failure using its errno. */
bool report(const char* operation) {
    d3d9ProbeFailure("nouveau", operation, errno);
    return false;
}

/** Maps or unmaps one linear range in the device's private VM. */
bool bind(int fd, uint32_t handle, uint64_t va, size_t length, uint32_t operation) {
    drm_nouveau_vm_bind_op entry{};
    entry.op = operation;
    entry.handle = operation == DRM_NOUVEAU_VM_BIND_OP_MAP ? handle : 0;
    entry.addr = va;
    entry.range = length;
    drm_nouveau_vm_bind request{};
    request.op_count = 1;
    request.op_ptr = reinterpret_cast<uintptr_t>(&entry);
    return !drmIoctl(fd, DRM_IOCTL_NOUVEAU_VM_BIND, &request);
}

class NouveauBuffer final : public RasterBuffer {
    /** Borrows the queue's DRM file while holding an allocated GART BO. */
    public:explicit NouveauBuffer(int fd) : fd(fd) {}

    /** Releases the CPU mapping, VM range and GEM handle. */
    public:~NouveauBuffer() override {
        // Reset and presentation wait for GPU completion before dropping a live BO.
        if (bound) bind(fd, handle, va, length, DRM_NOUVEAU_VM_BIND_OP_UNMAP);
        // Release partial allocations if BO initialisation failed.
        if (data) munmap(data, length);
        // Close GEM after both the CPU and GPU mappings are gone.
        if (handle) drmCloseBufferHandle(fd, handle);
    }

    /** Maps linear, host-coherent storage for the kernel and its attachments. */
    public:bool initialize(uint64_t address, size_t bytes) {
        length = (bytes + pageSize - 1) / pageSize * pageSize;
        drm_nouveau_gem_new request{};
        request.info.size = length;
        request.info.domain = NOUVEAU_GEM_DOMAIN_GART | NOUVEAU_GEM_DOMAIN_MAPPABLE |
            NOUVEAU_GEM_DOMAIN_COHERENT;
        request.align = pageSize;
        // The same linear BO contains the code, descriptors and framebuffer.
        if (drmIoctl(fd, DRM_IOCTL_NOUVEAU_GEM_NEW, &request)) return report("raster GEM_NEW");
        handle = request.info.handle;
        auto* mapping = mmap(nullptr, length, PROT_READ | PROT_WRITE, MAP_SHARED, fd,
                             request.info.map_handle);
        // The kernel provided a CPU map offset for this GEM handle.
        if (mapping == MAP_FAILED) return report("raster BO mapping");
        data = static_cast<unsigned char*>(mapping);
        va = address;
        // Synchronous VM_BIND makes the allocation visible to the following EXEC.
        if (!bind(fd, handle, va, length, DRM_NOUVEAU_VM_BIND_OP_MAP)) return report("raster VM_BIND");
        bound = true;
        static_assert(sizeof(sm75) <= rasterCommandsOffset - rasterCodeOffset);
        std::memcpy(data + rasterCodeOffset, sm75, sizeof(sm75));
        return true;
    }

    private:int fd;
    private:uint32_t handle = 0;
    private:size_t length = 0;
    private:bool bound = false;
};

/** Describes the kernel's NVIF v0 command header and NEW payload for a channel child. */
struct NvifNew {
    uint8_t version = 0;
    uint8_t type = 2;
    uint8_t reserved[4]{};
    uint8_t owner = 0;
    uint8_t route = 0xff;
    uint64_t token = 0;
    uint64_t object = 0;

    uint8_t objectVersion = 0;
    uint8_t objectReserved[6]{};
    uint8_t objectRoute = 0;
    uint64_t objectToken = 1;
    uint64_t objectId = 1;
    uint32_t objectHandle = 0xbeef00c0;
    int32_t objectClass = turingCompute;
};
static_assert(sizeof(NvifNew) == 56 && offsetof(NvifNew, objectVersion) == 24 &&
              offsetof(NvifNew, objectHandle) == 48);

class Push {
    /** Initializes the fixed Turing compute push buffer. */
    public:explicit Push(uint32_t* words) : words(words) {}

    /** Records increasing methods on compute subchannel one. */
    public:void methods(uint32_t first, std::initializer_list<uint32_t> data) {
        words[count++] = (1u << 29) | (data.size() << 16) | (1u << 13) | (first / 4);
        // The body follows the header in method address order.
        for (const auto value : data) words[count++] = value;
    }

    /** Returns the populated byte length for DRM_NOUVEAU_EXEC. */
    public:uint32_t bytes() const { return count * sizeof(uint32_t); }

    private:uint32_t* words;
    private:uint32_t count = 0;
};

/** Populates a QMD v2.2 bitfield contained in one aligned DWORD. */
void qmdField(uint32_t* qmd, unsigned bit, uint32_t value) {
    qmd[bit / 32] |= value << (bit % 32);
}

/** Records the TU106 QMD v2.2 compute descriptor for a scratch-free shader. */
void prepareDescriptor(RasterBuffer& buffer, unsigned x, unsigned y) {
    auto* qmd = reinterpret_cast<uint32_t*>(buffer.data + rasterDescriptorOffset);
    std::memset(qmd, 0, 256);
    qmdField(qmd, 134, 1); // SM_GLOBAL_CACHING_ENABLE
    qmdField(qmd, 378, 1); // API_VISIBLE_CALL_LIMIT = NO_CHECK
    qmdField(qmd, 384, x); // CTA_RASTER_WIDTH
    qmdField(qmd, 416, y); // CTA_RASTER_HEIGHT
    qmdField(qmd, 448, 1); // CTA_RASTER_DEPTH

    // Turing uses a 32 or 64 KiB shared-memory carveout. This shader needs no shared storage.
    qmdField(qmd, 562, 9); // MIN_SM_CONFIG_SHARED_MEM_SIZE: 32 KiB
    qmdField(qmd, 569, 17); // MAX_SM_CONFIG_SHARED_MEM_SIZE: 64 KiB
    qmdField(qmd, 576, 2); // QMD_VERSION
    qmdField(qmd, 580, 2); // QMD_MAJOR_VERSION
    qmdField(qmd, 592, rasterLocalX); // CTA_THREAD_DIMENSION0
    qmdField(qmd, 608, rasterLocalY); // CTA_THREAD_DIMENSION1
    qmdField(qmd, 624, 1); // CTA_THREAD_DIMENSION2
    qmdField(qmd, 640, 1); // CONSTANT_BUFFER_VALID(0)
    qmdField(qmd, 648, sm75Registers); // REGISTER_COUNT_V
    qmdField(qmd, 657, 9); // TARGET_SM_CONFIG_SHARED_MEM_SIZE: 32 KiB

    // Constant bank zero hosts ptxas's three 64-bit argument pointers.
    const uint64_t args = buffer.va + rasterArgsOffset;
    qmdField(qmd, 1024, uint32_t(args)); // CONSTANT_BUFFER_ADDR_LOWER(0)
    qmdField(qmd, 1056, uint32_t(args >> 32)); // CONSTANT_BUFFER_ADDR_UPPER(0)
    qmdField(qmd, 1074, 1); // CONSTANT_BUFFER_INVALIDATE(0)
    qmdField(qmd, 1075, (sm75ConstantSize + 15) / 16); // CONSTANT_BUFFER_SIZE_SHIFTED4(0)
    const uint64_t shader = buffer.va + rasterCodeOffset;
    qmdField(qmd, 1536, uint32_t(shader)); // PROGRAM_ADDRESS_LOWER
    qmdField(qmd, 1568, uint32_t(shader >> 32)); // PROGRAM_ADDRESS_UPPER
}

class NouveauRasterQueue final : public RasterQueue {
    /** Releases the sync object and any live channel. */
    public:~NouveauRasterQueue() override {
        retire();
        // The output sync object remains valid until this point.
        if (sync) drmSyncobjDestroy(fd, sync);
    }

    /** Opens a private VM and creates the TU106 compute object using Nouveau ioctls. */
    public:bool initialize(int renderFd) override {
        fd = renderFd;
        drm_nouveau_getparam chipset{NOUVEAU_GETPARAM_CHIPSET_ID, 0};
        // Restrict the shader and QMD to the RTX 2060's TU106 architecture.
        if (drmIoctl(fd, DRM_IOCTL_NOUVEAU_GETPARAM, &chipset)) return report("chipset query");
        // Other NVIDIA GPU classes need a separate shader and dispatch definition.
        if (chipset.value != tu106) {
            errno = ENODEV;
            return report("TU106 compute queue unavailable");
        }
        drm_nouveau_getparam limit{NOUVEAU_GETPARAM_EXEC_PUSH_MAX, 0};
        // This backend depends on kernel GPUVM and EXEC support.
        if (drmIoctl(fd, DRM_IOCTL_NOUVEAU_GETPARAM, &limit)) return report("EXEC support query");
        // A zero limit means the kernel cannot submit our command buffer.
        if (!limit.value) {
            errno = ENOTSUP;
            return report("EXEC support query");
        }
        drm_nouveau_vm_init vm{kernelReservation, kernelReservation};
        // The VM must be initialized before adding channels or GEM buffers.
        if (drmIoctl(fd, DRM_IOCTL_NOUVEAU_VM_INIT, &vm)) return report("VM_INIT");
        drm_nouveau_channel_alloc allocation{};
        allocation.fb_ctxdma_handle = std::numeric_limits<uint32_t>::max();
        allocation.tt_ctxdma_handle = NOUVEAU_FIFO_ENGINE_GR;
        // The TU106 compute class executes on the GR engine.
        if (drmIoctl(fd, DRM_IOCTL_NOUVEAU_CHANNEL_ALLOC, &allocation)) return report("CHANNEL_ALLOC");
        channel = allocation.channel;
        NvifNew object{};
        object.token = channel;
        const int result = drmCommandWrite(fd, DRM_NOUVEAU_NVIF, &object, sizeof(object));
        // Explicitly allocate the compute object the push stream binds.
        if (result) {
            d3d9ProbeFailure("nouveau", "compute object allocation", -result);
            return false;
        }
        // A failed object creation cannot leave an apparently usable queue.
        if (drmSyncobjCreate(fd, 0, &sync)) return report("sync object creation");
        return true;
    }

    /** Reserves a virtual range above the hardware's shared and local pointer windows. */
    public:std::unique_ptr<RasterBuffer> allocate(size_t size) override {
        const uint64_t aligned = (size + pageSize - 1) / pageSize * pageSize;
        // The QMD pointer carries 32 address bits shifted by eight.
        if (nextVa + aligned > kernelReservation) return nullptr;
        auto buffer = std::unique_ptr<NouveauBuffer>(new (std::nothrow) NouveauBuffer(fd));
        // Advance the VA only if the new swap chain was successfully mapped.
        if (!buffer || !buffer->initialize(nextVa, size)) return nullptr;
        nextVa += aligned;
        return buffer;
    }

    /** Schedules one QMD and checks the binary sync object attached to EXEC. */
    public:RasterSubmission submit(RasterBuffer& buffer, unsigned x, unsigned y) override {
        const uint64_t arguments[] = {buffer.va + rasterCommandsOffset, buffer.va + rasterColorOffset,
                                      buffer.va + buffer.depthOffset};
        auto* bank = buffer.data + rasterArgsOffset;
        std::memset(bank, 0, (sm75ConstantSize + 15) & ~15u);
        std::memcpy(bank + sm75ArgumentOffset, arguments, sizeof(arguments));
        prepareDescriptor(buffer, x, y);

        Push push(reinterpret_cast<uint32_t*>(buffer.data + rasterIbOffset));
        push.methods(0x0000, {turingCompute}); // SET_OBJECT
        push.methods(0x0298, {0}); // INVALIDATE_SKED_CACHES
        push.methods(0x02a0, {0, 0xfe000000u}); // SET_SHADER_SHARED_MEMORY_WINDOW_A/B
        push.methods(0x07b0, {0, 0xff000000u}); // SET_SHADER_LOCAL_MEMORY_WINDOW_A/B
        push.methods(0x021c, {(1 << 12) | (1 << 4) | 1}); // INVALIDATE_SHADER_CACHES
        push.methods(0x02b4, {uint32_t((buffer.va + rasterDescriptorOffset) >> 8)}); // SEND_PCAS_A
        push.methods(0x02bc, {3}); // SEND_SIGNALING_PCAS_B: invalidate and schedule
        push.methods(0x0110, {0}); // WAIT_FOR_IDLE before Nouveau's fence

        drm_nouveau_sync signal{};
        signal.flags = DRM_NOUVEAU_SYNC_SYNCOBJ;
        signal.handle = sync;
        drm_nouveau_exec_push entry{buffer.va + rasterIbOffset, push.bytes(), 0};
        drm_nouveau_exec request{};
        request.channel = channel;
        request.push_count = 1;
        request.sig_count = 1;
        request.push_ptr = reinterpret_cast<uintptr_t>(&entry);
        request.sig_ptr = reinterpret_cast<uintptr_t>(&signal);
        // Only count a dispatch after the kernel has accepted the push buffer.
        if (drmIoctl(fd, DRM_IOCTL_NOUVEAU_EXEC, &request)) {
            report("raster EXEC");
            return RasterSubmission::rejected;
        }
        int descriptor = -1;
        // The binary object holds the latest submission's fence.
        if (drmSyncobjExportSyncFile(fd, sync, &descriptor)) {
            report("raster fence export");
            retire();
            return RasterSubmission::failed;
        }
        D3D9ProbeFile fence(descriptor);
        // Avoid reusing mapped resources when the fence reports a GPU error or timeout.
        if (!waitD3D9ProbeFence(fence.get())) {
            report("raster completion");
            retire();
            return RasterSubmission::failed;
        }
        return RasterSubmission::completed;
    }

    /** Destroys the channel including its associated compute object. */
    private:void retire() {
        // Closing a channel that never opened would target an unrelated ID.
        if (channel >= 0) {
            drm_nouveau_channel_free request{channel};
            drmIoctl(fd, DRM_IOCTL_NOUVEAU_CHANNEL_FREE, &request);
            channel = -1;
        }
    }

    private:int fd = -1;
    private:int channel = -1;
    private:uint32_t sync = 0;
    private:uint64_t nextVa = firstVa;
};

} // namespace

/** Creates the experimental TU106 D3D9 device for a Nouveau DRM adapter. */
extern "C" HRESULT odx_create_nouveau_device(int fd, D3DDEVTYPE type, HWND window, DWORD behavior,
                                             D3DPRESENT_PARAMETERS* pp, IDirect3DDevice9** output) {
    return createRasterDevice("nouveau", new (std::nothrow) NouveauRasterQueue(), fd, type, window,
                              behavior, pp, output);
}
