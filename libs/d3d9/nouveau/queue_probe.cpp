#include "../native/queue_probe.hpp"

#include <cerrno>
#include <cstdio>
#include <limits>
#include <sys/mman.h>
#include <xf86drm.h>

#include <drm/nouveau_drm.h>

namespace {

constexpr uint64_t tu106 = 0x166;
constexpr uint64_t bufferSize = 64 * 1024;
constexpr uint64_t address = 2 * 1024 * 1024;
constexpr uint64_t kernelReservation = 1ull << 39;
constexpr uint32_t incrementingMethod = 1u << 29;
constexpr uint32_t turingFifoNop = 0x08;
constexpr uint32_t commands[] = {incrementingMethod | (1u << 16) | (turingFifoNop / 4), 0};

class NouveauProbe {
    /** Borrows a fresh DRM render file that has no previous VM or channel. */
    public:explicit NouveauProbe(int fd) : fd(fd) {
    }

    /** Cancels the channel before unmapping and closing the command buffer. */
    public:~NouveauProbe() {
        // The channel owns any work still pending after a timed-out probe.
        if (channel >= 0) {
            drm_nouveau_channel_free request{channel};
            drmIoctl(fd, DRM_IOCTL_NOUVEAU_CHANNEL_FREE, &request);
        }
        // The caller closes the render file and thereby destroys the VM.
        if (handle) drmCloseBufferHandle(fd, handle);
        // Release the binary sync object after the channel reference is gone.
        if (sync) drmSyncobjDestroy(fd, sync);
    }

    /** Allocates a VM and verifies a command fetch on a Turing graphics channel. */
    public:D3D9QueueProbeResult run() {
        drm_nouveau_getparam chip{NOUVEAU_GETPARAM_CHIPSET_ID, 0};
        drm_nouveau_getparam limit{NOUVEAU_GETPARAM_EXEC_PUSH_MAX, 0};
        // Inspect the chip before reserving VM space or allocating a channel.
        if (drmIoctl(fd, DRM_IOCTL_NOUVEAU_GETPARAM, &chip)) return fail("chipset query");
        // Nouveau exposes a chipset ID rather than the marketing name.
        if (chip.value != tu106) {
            std::fprintf(stderr, "nouveau: unsupported chipset 0x%llx (expected TU106)\n",
                         static_cast<unsigned long long>(chip.value));
            return D3D9QueueProbeResult::unsupported;
        }
        // The initial path requires the modern push-buffer submission ABI.
        if (drmIoctl(fd, DRM_IOCTL_NOUVEAU_GETPARAM, &limit) || !limit.value) {
            std::fputs("nouveau: EXEC push buffers unavailable\n", stderr);
            return D3D9QueueProbeResult::unsupported;
        }
        drm_nouveau_vm_init vm{kernelReservation, kernelReservation};
        // VM_INIT must precede CHANNEL_ALLOC and GEM_NEW on this file.
        if (drmIoctl(fd, DRM_IOCTL_NOUVEAU_VM_INIT, &vm)) return fail("VM_INIT");

        drm_nouveau_channel_alloc allocation{};
        allocation.fb_ctxdma_handle = std::numeric_limits<uint32_t>::max();
        allocation.tt_ctxdma_handle = NOUVEAU_FIFO_ENGINE_GR;
        // Request the graphics engine using the documented channel selector.
        if (drmIoctl(fd, DRM_IOCTL_NOUVEAU_CHANNEL_ALLOC, &allocation)) return fail("CHANNEL_ALLOC");
        channel = allocation.channel;
        return bindCommands();
    }

    /** Creates, populates and synchronously binds the GART command buffer. */
    private:D3D9QueueProbeResult bindCommands() {
        drm_nouveau_gem_new allocation{};
        allocation.info.size = bufferSize;
        allocation.info.domain = NOUVEAU_GEM_DOMAIN_GART | NOUVEAU_GEM_DOMAIN_MAPPABLE;
        allocation.align = bufferSize;
        // Use a linear system-memory BO with a CPU-accessible mapping.
        if (drmIoctl(fd, DRM_IOCTL_NOUVEAU_GEM_NEW, &allocation)) return fail("GEM_NEW");
        handle = allocation.info.handle;
        void* mapping = mmap(nullptr, bufferSize, PROT_READ | PROT_WRITE, MAP_SHARED,
                             fd, allocation.info.map_handle);
        // Emit only the Turing host FIFO NOP, which requires no bound graphics object.
        if (mapping == MAP_FAILED) return fail("GEM mapping");
        static_cast<uint32_t*>(mapping)[0] = commands[0];
        static_cast<uint32_t*>(mapping)[1] = commands[1];
        // The mapped contents must be available before the GPU fetches the push buffer.
        if (munmap(mapping, bufferSize)) return fail("GEM unmap");

        drm_nouveau_vm_bind_op map{};
        map.op = DRM_NOUVEAU_VM_BIND_OP_MAP;
        map.handle = handle;
        map.addr = address;
        map.range = bufferSize;
        drm_nouveau_vm_bind bind{};
        bind.op_count = 1;
        bind.op_ptr = reinterpret_cast<uintptr_t>(&map);
        // Synchronous VM_BIND needs no separate dependency in EXEC.
        if (drmIoctl(fd, DRM_IOCTL_NOUVEAU_VM_BIND, &bind)) return fail("VM_BIND");
        return submit();
    }

    /** Submits the bound buffer and verifies the returned sync-file status. */
    private:D3D9QueueProbeResult submit() {
        const int result = drmSyncobjCreate(fd, 0, &sync);
        // Pass the DRM binary sync object to EXEC as an output signal.
        if (result) return fail("sync object creation");
        drm_nouveau_sync signal{};
        signal.flags = DRM_NOUVEAU_SYNC_SYNCOBJ;
        signal.handle = sync;
        drm_nouveau_exec_push push{address, sizeof(commands), 0};
        drm_nouveau_exec request{};
        request.channel = channel;
        request.push_count = 1;
        request.sig_count = 1;
        request.sig_ptr = reinterpret_cast<uintptr_t>(&signal);
        request.push_ptr = reinterpret_cast<uintptr_t>(&push);
        // The submission must attach the fence before it can be exported.
        if (drmIoctl(fd, DRM_IOCTL_NOUVEAU_EXEC, &request)) return fail("EXEC");
        int descriptor = -1;
        const int exported = drmSyncobjExportSyncFile(fd, sync, &descriptor);
        // Check both the export and the eventual GPU status.
        if (exported) return fail("fence export");
        D3D9ProbeFile completion(descriptor);
        // A fence that signals an execution error does not pass the probe.
        if (!waitD3D9ProbeFence(completion.get())) return fail("GFX completion");
        return D3D9QueueProbeResult::completed;
    }

    /** Reports the current ioctl error. */
    private:static D3D9QueueProbeResult fail(const char* operation) {
        return d3d9ProbeFailure("nouveau", operation, errno);
    }

    private:int fd;
    private:int channel = -1;
    private:uint32_t handle = 0;
    private:uint32_t sync = 0;
};

} // namespace

D3D9QueueProbeResult probeD3D9Nouveau(int fd) {
    NouveauProbe probe(fd);
    return probe.run();
}
