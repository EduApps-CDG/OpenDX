#include "../native/queue_probe.hpp"

#include <amdgpu.h>
#include <amdgpu_drm.h>
#include <algorithm>
#include <bit>
#include <cerrno>
#include <cstdio>
#include <cstring>
#include <unistd.h>

namespace {

constexpr uint16_t navi23 = 0x73ff;

class AmdgpuProbe {
    /** Releases probe resources in reverse acquisition order. */
    public:~AmdgpuProbe() {
        // Destroy the context before releasing the resources referenced by its IB.
        if (context) amdgpu_cs_ctx_free(context);
        // Drop the submit list before releasing its single BO.
        if (buffers) amdgpu_bo_list_destroy(buffers);
        // Unbind the GPU mapping before releasing its address reservation.
        if (bound) amdgpu_bo_va_op(buffer, 0, pageSize, address, 0, AMDGPU_VA_OP_UNMAP);
        // Free the address reservation only after unbinding it.
        if (range) amdgpu_va_range_free(range);
        // Release the GEM buffer and then the libdrm device reference.
        if (buffer) amdgpu_bo_free(buffer);
        // libdrm borrows the render descriptor from the caller.
        if (device) amdgpu_device_deinitialize(device);
    }

    /** Allocates, submits and verifies a single indirect buffer on the GFX ring. */
    public:D3D9QueueProbeResult run(int fd) {
        uint32_t major = 0;
        uint32_t minor = 0;
        int result = amdgpu_device_initialize(fd, &major, &minor, &device);
        // Keep the stage name alongside each isolated UAPI failure.
        if (result) return fail("device initialization", result);

        drm_amdgpu_info_hw_ip gfx{};
        result = amdgpu_query_hw_ip_info(device, AMDGPU_HW_IP_GFX, 0, &gfx);
        // The PCI match alone does not ensure a usable graphics queue.
        if (result) return fail("GFX IP query", result);
        if (gfx.hw_ip_version_major != 10 || !gfx.available_rings || !gfx.ib_size_alignment) {
            std::fputs("amdgpu: Navi 23 GFX queue or IB alignment unavailable\n", stderr);
            return D3D9QueueProbeResult::unsupported;
        }
        result = amdgpu_cs_ctx_create(device, &context);
        // Own the context before any GPU resources are allocated.
        if (result) return fail("context creation", result);

        const long systemPage = sysconf(_SC_PAGESIZE);
        // Validate the reported alignment before writing a fixed-size test IB.
        if (systemPage <= 0 || gfx.ib_size_alignment % sizeof(uint32_t)) {
            return fail("IB alignment", EINVAL);
        }
        pageSize = static_cast<uint64_t>(systemPage);
        const auto ibBytes = (8u * sizeof(uint32_t) + gfx.ib_size_alignment - 1) /
            gfx.ib_size_alignment * gfx.ib_size_alignment;
        // The test never writes past its single mapped page.
        if (ibBytes > pageSize || ibBytes / sizeof(uint32_t) > 16385) return fail("IB size", EINVAL);

        amdgpu_bo_alloc_request allocation{};
        allocation.alloc_size = pageSize;
        allocation.phys_alignment = pageSize;
        allocation.preferred_heap = AMDGPU_GEM_DOMAIN_GTT;
        result = amdgpu_bo_alloc(device, &allocation, &buffer);
        // Use CPU-visible system memory for the command buffer.
        if (result) return fail("GEM allocation", result);

        void* mapping = nullptr;
        result = amdgpu_bo_cpu_map(buffer, &mapping);
        // A PM4 type-3 NOP consumes the remaining DWORDs as its payload.
        if (result) return fail("GEM mapping", result);
        std::memset(mapping, 0, ibBytes);
        const auto dwords = static_cast<uint32_t>(ibBytes / sizeof(uint32_t));
        *static_cast<uint32_t*>(mapping) = 0xc0001000u | ((dwords - 2) << 16);
        result = amdgpu_bo_cpu_unmap(buffer);
        // Finish writing the IB before making it visible to the graphics queue.
        if (result) return fail("GEM unmap", result);

        result = amdgpu_va_range_alloc(device, amdgpu_gpu_va_range_general, pageSize,
                                       std::max<uint64_t>(pageSize, gfx.ib_start_alignment),
                                       0, &address, &range, 0);
        // Reserve an aligned virtual address before binding the command BO.
        if (result) return fail("VA allocation", result);
        result = amdgpu_bo_va_op(buffer, 0, pageSize, address,
                                 AMDGPU_VM_PAGE_READABLE | AMDGPU_VM_PAGE_EXECUTABLE, AMDGPU_VA_OP_MAP);
        // Only mark the mapping live after the kernel accepts it.
        if (result) return fail("GEM_VA", result);
        bound = true;
        result = amdgpu_bo_list_create(device, 1, &buffer, nullptr, &buffers);
        // List the IB BO in the submission's residency set.
        if (result) return fail("BO list", result);

        amdgpu_cs_ib_info ib{};
        ib.ib_mc_address = address;
        ib.size = dwords;
        amdgpu_cs_request request{};
        request.ip_type = AMDGPU_HW_IP_GFX;
        request.ring = std::countr_zero(gfx.available_rings);
        request.resources = buffers;
        request.number_of_ibs = 1;
        request.ibs = &ib;
        return submit(request);
    }

    /** Reports the errno-style result from libdrm or local validation. */
    private:static D3D9QueueProbeResult fail(const char* operation, int result) {
        return d3d9ProbeFailure("amdgpu", operation, result < 0 ? -result : result);
    }

    /** Exports the GFX submission fence and verifies execution status. */
    private:D3D9QueueProbeResult submit(amdgpu_cs_request& request) {
        int result = amdgpu_cs_submit(context, 0, &request, 1);
        // An accepted ioctl is not yet evidence of GPU completion.
        if (result) return fail("GFX submit", result);
        amdgpu_cs_fence fence{context, request.ip_type, 0, request.ring, request.seq_no};
        uint32_t descriptor = 0;
        result = amdgpu_cs_fence_to_handle(device, &fence,
                                           AMDGPU_FENCE_TO_HANDLE_GET_SYNC_FILE_FD, &descriptor);
        // Convert the AMD sequence fence to a DRM sync file shared by both probes.
        if (result) return fail("fence export", result);
        D3D9ProbeFile completion(static_cast<int>(descriptor));
        // Report reset and execution errors even when the fence signaled.
        if (!waitD3D9ProbeFence(completion.get())) return fail("GFX completion", errno);
        return D3D9QueueProbeResult::completed;
    }

    private:amdgpu_device_handle device = nullptr;
    private:amdgpu_context_handle context = nullptr;
    private:amdgpu_bo_handle buffer = nullptr;
    private:amdgpu_bo_list_handle buffers = nullptr;
    private:amdgpu_va_handle range = nullptr;
    private:uint64_t address = 0;
    private:uint64_t pageSize = 0;
    private:bool bound = false;
};

} // namespace

D3D9QueueProbeResult probeD3D9Amdgpu(int fd, uint16_t device) {
    // Keep the initial implementation scoped to the RX 6600's Navi 23 device ID.
    if (device != navi23) {
        std::fprintf(stderr, "amdgpu: unsupported PCI device %04x (expected Navi 23)\n", device);
        return D3D9QueueProbeResult::unsupported;
    }
    AmdgpuProbe probe;
    return probe.run(fd);
}
