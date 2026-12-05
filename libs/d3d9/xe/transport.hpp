#pragma once

#include "../intel/device.hpp"
#include "../../opendx/gpu/intel_generation.hpp"

#if __has_include(<drm/xe_drm.h>)
#include <drm/xe_drm.h>
#else
#include <xe_drm.h>
#endif

namespace {

using intel::BlitterFormat;
using intel::FrameSlot;

/** Reads a variable-sized Xe device query into suitably aligned storage. */
template <typename Result>
std::unique_ptr<Result, decltype(&std::free)> queryDevice(int fd, uint32_t queryId) {
    drm_xe_device_query query{};
    query.query = queryId;

    std::unique_ptr<Result, decltype(&std::free)> data(nullptr, std::free);
    if (drmIoctl(fd, DRM_IOCTL_XE_DEVICE_QUERY, &query) || query.size < sizeof(Result)) {
        return data;
    }

    data.reset(static_cast<Result*>(std::malloc(query.size)));
    if (data) {
        query.data = reinterpret_cast<uintptr_t>(data.get());
        if (drmIoctl(fd, DRM_IOCTL_XE_DEVICE_QUERY, &query)) {
            data.reset();
        }
    }
    return data;
}

/** Selects the command layout and coherent system-memory cache policy for the graphics IP. */
BlitterFormat blitterFormat(const drm_xe_gt& gt, const drm_xe_query_config& config) {
    const auto pciId = static_cast<uint16_t>(config.info[DRM_XE_QUERY_CONFIG_REV_AND_DEVICE_ID]);
    const auto major = gt.ip_ver_major;
    const auto minor = gt.ip_ver_minor;

    // GMD_ID is absent on older hardware. DG2 and ATS-M use the extended Xe HPG packet.
    const bool dg2 = (pciId >= 0x5690 && pciId <= 0x56bf) ||
                     (pciId >= 0x56c0 && pciId <= 0x56c2);
    if (dg2) {
        return {16, 1u << 22, 0};
    }
    // Older Xe kernels can report zero for the graphics IP even on Meteor Lake.
    if ((major == 12 && minor >= 70 && minor <= 74) ||
        (major == 0 && ((pciId & 0xff00) == 0x7d00 || pciId == 0xb640))) {
        return {16, 9u << 22, 4};
    }
    if (major == 20 || (major == 30 && minor <= 1)) {
        return {16, 3u << 24, 2};
    }

    const bool discrete = config.info[DRM_XE_QUERY_CONFIG_FLAGS] & DRM_XE_QUERY_CONFIG_FLAG_HAS_VRAM;
    const bool xeLp = odx::gpu::usesGen12RenderPackets(odx::gpu::intelGraphicsIp(pciId));
    if (!discrete && ((major == 0 && xeLp) || (major == 12 && minor < 50))) {
        return {11, 3u << 22, 0};
    }
    return {};
}

struct XeAdapter {
    drm_xe_engine_class_instance copyEngine{};
    drm_xe_engine_class_instance renderEngine{};
    BlitterFormat blitter{};
    uint32_t placement = 0;
    uint32_t pageSize = 0;
    unsigned graphicsIp = 0;
    uint16_t pciId = 0;
    bool renderTriangles = false;
};

/** Identifies the Xe engines and the system-memory region usable by the renderer. */
HRESULT queryXeAdapter(int fd, XeAdapter& adapter) {
    auto engines = queryDevice<drm_xe_query_engines>(fd, DRM_XE_DEVICE_QUERY_ENGINES);
    auto regions = queryDevice<drm_xe_query_mem_regions>(fd, DRM_XE_DEVICE_QUERY_MEM_REGIONS);
    auto gts = queryDevice<drm_xe_query_gt_list>(fd, DRM_XE_DEVICE_QUERY_GT_LIST);
    auto config = queryDevice<drm_xe_query_config>(fd, DRM_XE_DEVICE_QUERY_CONFIG);
    if (!engines || !regions || !gts || !config ||
        config->num_params <= DRM_XE_QUERY_CONFIG_FLAGS) {
        if constexpr (intel::rendererDiagnostics) g_warning("OpenDX xe: could not query the DRM adapter");
        return E_FAIL;
    }

    const auto pciId = static_cast<uint16_t>(config->info[DRM_XE_QUERY_CONFIG_REV_AND_DEVICE_ID]);
    adapter.pciId = pciId;
    // Find the render engine of the main GT when its packet format is understood.
    for (unsigned gtIndex = 0; gtIndex < gts->num_gt; ++gtIndex) {
        const auto& gt = gts->gt_list[gtIndex];
        // Media GTs report a different IP version and cannot render the cube.
        if (gt.type != DRM_XE_QUERY_GT_TYPE_MAIN) continue;
        const unsigned ip = gt.ip_ver_major ? gt.ip_ver_major * 100u + gt.ip_ver_minor
                                            : odx::gpu::intelGraphicsIp(pciId);
        const auto blitter = blitterFormat(gt, *config);
        // Keep the detected IP visible even when no engine can be used.
        if (!adapter.graphicsIp) adapter.graphicsIp = ip;
        // A main GT may expose either or both engines.
        for (unsigned i = 0; i < engines->num_engines; ++i) {
            const auto& engine = engines->engines[i].instance;
            // Bind the first instance on this GT.
            if (engine.gt_id != gt.gt_id || engine.engine_instance) continue;
            // Prefer render when the 3D packet format and cached memory policy are available.
            if (engine.engine_class == DRM_XE_ENGINE_CLASS_RENDER &&
                odx::gpu::usesGen12RenderPackets(ip) && blitter.commandLength) {
                adapter.renderEngine = engine;
                adapter.graphicsIp = ip;
                adapter.blitter = blitter;
                adapter.renderTriangles = true;
                break;
            }
            // Keep the copy path for the D3D9 clear-only workload.
            if (engine.engine_class == DRM_XE_ENGINE_CLASS_COPY &&
                blitter.commandLength && !adapter.blitter.commandLength) {
                adapter.copyEngine = engine;
                adapter.graphicsIp = ip;
                adapter.blitter = blitter;
            }
        }
        // The selected render engine takes precedence over a copy-only alternative.
        if (adapter.renderTriangles) break;
    }
    // A missing encoder or engine lets D3D12 select the portable renderer.
    if (!adapter.blitter.commandLength) return E_NOTIMPL;

    for (unsigned i = 0; i < regions->num_mem_regions; ++i) {
        const auto& region = regions->mem_regions[i];
        if (region.mem_class == DRM_XE_MEM_REGION_CLASS_SYSMEM && region.instance < 32) {
            adapter.placement = 1u << region.instance;
            adapter.pageSize = region.min_page_size;
            break;
        }
    }
    if (!adapter.pageSize || intel::batchAddress % adapter.pageSize ||
        intel::batchSize % adapter.pageSize) {
        if constexpr (intel::rendererDiagnostics) g_warning("OpenDX xe: unsupported system-memory alignment");
        return E_NOTIMPL;
    }
    return S_OK;
}

/** Runs an Xe ioctl and reports the operation that failed. */
bool callXe(int fd, unsigned long request, void* argument, const char* operation) {
    if (!drmIoctl(fd, request, argument)) {
        return true;
    }
    if constexpr (intel::rendererDiagnostics) g_warning("OpenDX xe: %s failed (%s)", operation, g_strerror(errno));
    return false;
}

class XeTransport {
    public:using Adapter = XeAdapter;
    public:static constexpr const char* name = "xe";
    public:static constexpr bool supportsTiling = true;
    public:static constexpr bool supportsDepth = true;
    public:static constexpr bool supportsTextures = true;
    public:static constexpr unsigned endDwords = intel::endDwords;

    /** Borrows the render file for the lifetime of the swap chain. */
    public:explicit XeTransport(int fd) : fd(fd) {
    }

    /** Queries the Xe engines and supported memory placement. */
    public:static HRESULT queryAdapter(int fd, Adapter& adapter) {
        return queryXeAdapter(fd, adapter);
    }

    /** Ends a batch, relying on the Xe queue to flush caches. */
    public:static void endRenderBatch(uint32_t*& next) {
        intel::endBatch(next);
    }

    /** Initializes the Xe VM and selects the render or copy engine. */
    public:bool initialize(const Adapter& adapter) {
        drm_xe_vm_create vm{};
        if (!callXe(fd, DRM_IOCTL_XE_VM_CREATE, &vm, "VM_CREATE")) {
            return false;
        }
        vmId = vm.vm_id;

        const auto& engine = adapter.renderTriangles ? adapter.renderEngine : adapter.copyEngine;
        drm_xe_exec_queue_create queue{};
        queue.width = 1;
        queue.num_placements = 1;
        queue.vm_id = vmId;
        queue.instances = reinterpret_cast<uintptr_t>(&engine);
        if (!callXe(fd, DRM_IOCTL_XE_EXEC_QUEUE_CREATE, &queue, "EXEC_QUEUE_CREATE")) {
            return false;
        }
        queueId = queue.exec_queue_id;

        return true;
    }

    /** Destroys the queue and VM before the swap chain closes its GEM handles. */
    public:void shutdown() {
        if (queueId) {
            drm_xe_exec_queue_destroy queue{};
            queue.exec_queue_id = queueId;
            drmIoctl(fd, DRM_IOCTL_XE_EXEC_QUEUE_DESTROY, &queue);
        }
        if (vmId) {
            drm_xe_vm_destroy vm{};
            vm.vm_id = vmId;
            drmIoctl(fd, DRM_IOCTL_XE_VM_DESTROY, &vm);
        }
    }

    /** Allocates a BO, omitting the private VM attachment for exportable images. */
    public:bool allocateBuffer(const Adapter& adapter, uint32_t& handle, size_t size, bool exportable) const {
        drm_xe_gem_create create{};
        create.size = size;
        create.placement = adapter.placement;
        create.vm_id = exportable ? 0 : vmId;
        create.cpu_caching = DRM_XE_GEM_CPU_CACHING_WB;
        if (!callXe(fd, DRM_IOCTL_XE_GEM_CREATE, &create, "GEM_CREATE")) {
            return false;
        }
        handle = create.handle;
        return true;
    }

    /** Maps a newly allocated BO for buffers accessed by the CPU. */
    public:unsigned char* allocate(const Adapter& adapter, uint32_t& handle, size_t size, bool exportable) const {
        if (!allocateBuffer(adapter, handle, size, exportable)) return nullptr;
        drm_xe_gem_mmap_offset offset{};
        offset.handle = handle;
        if (!callXe(fd, DRM_IOCTL_XE_GEM_MMAP_OFFSET, &offset, "GEM_MMAP_OFFSET")) {
            return nullptr;
        }
        void* mapping = mmap(nullptr, size, PROT_READ | PROT_WRITE, MAP_SHARED, fd, offset.offset);
        if (mapping == MAP_FAILED) {
            if constexpr (intel::rendererDiagnostics) g_warning("OpenDX xe: could not map GEM buffer (%s)", g_strerror(errno));
            return nullptr;
        }
        return static_cast<unsigned char*>(mapping);
    }

    /** Binds the slot objects to the Xe VM and retains the bind fence. */
    public:bool bindSlot(const Adapter& adapter, FrameSlot& slot) {
        if (drmSyncobjCreate(fd, 0, &slot.sync)) {
            return false;
        }

        const uint64_t framebuffer = slot.address + intel::batchSize;
        drm_xe_vm_bind_op operations[3]{};
        operations[0].obj = slot.commandsHandle;
        operations[0].range = intel::batchSize;
        operations[0].addr = slot.address;
        operations[0].pat_index = adapter.blitter.patIndex;
        operations[0].op = DRM_XE_VM_BIND_OP_MAP;
        operations[1].obj = slot.imageHandle;
        operations[1].range = slot.image->size;
        operations[1].addr = framebuffer;
        operations[1].pat_index = adapter.blitter.patIndex;
        operations[1].op = DRM_XE_VM_BIND_OP_MAP;

        unsigned count = 2;
        // A depth-enabled slot also has a private, tiled depth surface.
        if (slot.depthHandle) {
            operations[2].obj = slot.depthHandle;
            operations[2].range = slot.depthSize;
            operations[2].addr = framebuffer + slot.image->size;
            operations[2].pat_index = adapter.blitter.patIndex;
            operations[2].op = DRM_XE_VM_BIND_OP_MAP;
            ++count;
        }

        auto signal = completionSignal(slot);
        drm_xe_vm_bind bind{};
        bind.vm_id = vmId;
        bind.num_binds = count;
        bind.vector_of_binds = reinterpret_cast<uintptr_t>(operations);
        bind.num_syncs = 1;
        bind.syncs = reinterpret_cast<uintptr_t>(&signal);
        return callXe(fd, DRM_IOCTL_XE_VM_BIND, &bind, "VM_BIND") && exportFence(slot);
    }

    /** Binds the slot's sampler BO and retains a fence for the VM update. */
    public:bool bindTexture(const Adapter& adapter, FrameSlot& slot, uint32_t handle,
                            uint64_t address, size_t size) {
        auto signal = completionSignal(slot);
        drm_xe_vm_bind bind{};
        bind.vm_id = vmId;
        bind.num_binds = 1;
        bind.bind.obj = handle;
        bind.bind.range = size;
        bind.bind.addr = address;
        bind.bind.pat_index = adapter.blitter.patIndex;
        bind.bind.op = DRM_XE_VM_BIND_OP_MAP;
        bind.num_syncs = 1;
        bind.syncs = reinterpret_cast<uintptr_t>(&signal);
        return callXe(fd, DRM_IOCTL_XE_VM_BIND, &bind, "VM_BIND texture") && exportFence(slot);
    }

    /** Maps a persistent color BO without replacing any frame slot's completion fence. */
    public:bool bindRenderTarget(const Adapter& adapter, const intel::RenderTarget& target) {
        FrameSlot binding{};
        // The bind sync belongs to this allocation alone.
        if (drmSyncobjCreate(fd, 0, &binding.sync)) return false;
        const bool bound = bindTexture(adapter, binding, target.handle, target.image.address, target.capacity);
        // A failed or stalled VM update cannot leave texture creation waiting indefinitely.
        pollfd event{binding.fence, POLLIN, 0};
        sync_file_info info{};
        const bool complete = bound && poll(&event, 1, 5000) > 0 &&
            !ioctl(binding.fence, SYNC_IOC_FILE_INFO, &info) && info.status > 0;
        if (binding.fence >= 0) close(binding.fence);
        drmSyncobjDestroy(fd, binding.sync);
        return complete;
    }

    /** Submits one batch to this queue and retains its completion fence. */
    public:bool execute(FrameSlot& slot, const FrameSlot&, uint64_t address) {
        auto signal = completionSignal(slot);
        drm_xe_exec exec{};
        exec.exec_queue_id = queueId;
        exec.num_syncs = 1;
        exec.syncs = reinterpret_cast<uintptr_t>(&signal);
        exec.address = address;
        exec.num_batch_buffer = 1;
        // Export the sync file only after the kernel has accepted the job.
        return callXe(fd, DRM_IOCTL_XE_EXEC, &exec, "EXEC") && exportFence(slot);
    }

    /** Returns the binary syncobj signal attached to this slot's next request. */
    private:static drm_xe_sync completionSignal(const FrameSlot& slot) {
        drm_xe_sync signal{};
        signal.type = DRM_XE_SYNC_TYPE_SYNCOBJ;
        signal.flags = DRM_XE_SYNC_FLAG_SIGNAL;
        signal.handle = slot.sync;
        return signal;
    }

    /** Exports the newly submitted fence for readiness and error detection. */
    private:bool exportFence(FrameSlot& slot) const {
        const int result = drmSyncobjExportSyncFile(fd, slot.sync, &slot.fence);
        if (result) {
            if constexpr (intel::rendererDiagnostics) g_warning("OpenDX xe: could not export completion fence (%s)", g_strerror(-result));
        }
        return result == 0;
    }

    private:int fd;
    private:uint32_t vmId = 0;
    private:uint32_t queueId = 0;
};

} // namespace
