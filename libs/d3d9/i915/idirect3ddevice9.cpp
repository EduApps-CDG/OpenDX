#include "../intel/device.hpp"

#if __has_include(<drm/i915_drm.h>)
#include <drm/i915_drm.h>
#else
#include <i915_drm.h>
#endif

namespace {

constexpr int raptorLakeUhd770 = 0xa780;
constexpr unsigned systemPageSize = 4096;

/** Runs an i915 ioctl and reports the failing operation. */
bool callI915(int fd, unsigned long request, void* argument, const char* operation) {
    if (!drmIoctl(fd, request, argument)) {
        return true;
    }
    g_warning("OpenDX i915: %s failed (%s)", operation, g_strerror(errno));
    return false;
}

/** Reads an i915 capability or the PCI device ID. */
bool getParameter(int fd, int parameter, int& value) {
    drm_i915_getparam query{};
    query.param = parameter;
    query.value = &value;
    return callI915(fd, DRM_IOCTL_I915_GETPARAM, &query, "GETPARAM");
}

class I915Transport {
    public:struct Adapter {
        unsigned pageSize = systemPageSize;
        bool renderTriangles = true;
        intel::BlitterFormat blitter{};
    };

    public:static constexpr const char* name = "i915";
    public:static constexpr const char* statsVariable = "OPENDX_I915_STATS";
    public:static constexpr const char* noDmaBufVariable = "OPENDX_I915_NO_DMABUF";
    public:static constexpr bool supportsTiling = false;
    public:static constexpr bool supportsDepth = false;
    public:static constexpr bool supportsTextures = false;
    public:static constexpr unsigned endDwords = 6 + intel::endDwords;

    /** Borrows the private render file for one swap chain. */
    public:explicit I915Transport(int fd) : fd(fd) {
    }

    /** Restricts the Xe-LP packets to the PCI ID and i915 features they require. */
    public:static HRESULT queryAdapter(int fd, Adapter&) {
        int device = 0;
        int softPin = 0;
        int syncFile = 0;
        int lastLevelCache = 0;
        if (!getParameter(fd, I915_PARAM_CHIPSET_ID, device) ||
            !getParameter(fd, I915_PARAM_HAS_EXEC_SOFTPIN, softPin) ||
            !getParameter(fd, I915_PARAM_HAS_EXEC_FENCE, syncFile) ||
            !getParameter(fd, I915_PARAM_HAS_LLC, lastLevelCache)) {
            return E_FAIL;
        }

        // Any Sandy Bridge (Gen 6) GPU should do it.
        if (!softPin || !syncFile || !lastLevelCache) {
            g_warning("OpenDX i915: unsupported device or missing GEM capabilities (PCI ID %04x)", device);
            return E_NOTIMPL;
        }
        return D3D_OK;
    }

    /** Flushes render-target writes before the frame's completion fence can signal. */
    public:static void endRenderBatch(uint32_t*& next) {
        constexpr uint32_t pipeControl = 0x7a000004;
        constexpr uint32_t commandStreamerStall = 1u << 20;
        constexpr uint32_t renderTargetFlush = 1u << 12;
        constexpr uint32_t dataCacheFlush = 1u << 5;
        *next++ = pipeControl;
        *next++ = commandStreamerStall | renderTargetFlush | dataCacheFlush;
        std::fill_n(next, 4, 0u);
        next += 4;
        intel::endBatch(next);
    }

    /** Creates the render context that retains state between pipeline setup and frame batches. */
    public:bool initialize(const Adapter&) {
        drm_i915_gem_context_create context{};
        if (!callI915(fd, DRM_IOCTL_I915_GEM_CONTEXT_CREATE, &context, "GEM_CONTEXT_CREATE")) {
            return false;
        }
        contextId = context.ctx_id;
        return true;
    }

    /** Releases the render context before the shared code drops its buffer handles. */
    public:void shutdown() {
        if (contextId) {
            drm_i915_gem_context_destroy context{};
            context.ctx_id = contextId;
            drmIoctl(fd, DRM_IOCTL_I915_GEM_CONTEXT_DESTROY, &context);
        }
    }

    /** Allocates a system-memory GEM buffer with an LLC-coherent CPU mapping. */
    public:unsigned char* allocate(const Adapter&, uint32_t& handle, size_t size, bool) const {
        drm_i915_gem_create create{};
        create.size = size;
        if (!callI915(fd, DRM_IOCTL_I915_GEM_CREATE, &create, "GEM_CREATE")) {
            return nullptr;
        }
        handle = create.handle;

        drm_i915_gem_mmap_offset offset{};
        offset.handle = handle;
        offset.flags = I915_MMAP_OFFSET_WB;
        if (!callI915(fd, DRM_IOCTL_I915_GEM_MMAP_OFFSET, &offset, "GEM_MMAP_OFFSET")) {
            return nullptr;
        }
        void* mapping = mmap(nullptr, size, PROT_READ | PROT_WRITE, MAP_SHARED, fd, offset.offset);
        if (mapping == MAP_FAILED) {
            g_warning("OpenDX i915: could not map GEM buffer (%s)", g_strerror(errno));
            return nullptr;
        }
        return static_cast<unsigned char*>(mapping);
    }

    /** Leaves binding to execbuf, which pins every referenced object at submission. */
    public:bool bindSlot(const Adapter&, intel::FrameSlot&) const {
        return true;
    }

    /** Submits on the render engine and takes ownership of the returned sync-file fence. */
    public:bool execute(intel::FrameSlot& slot, const intel::FrameSlot& shared, uint64_t address) const {
        std::array<drm_i915_gem_exec_object2, 3> objects{};
        unsigned count = 0;
        if (&slot != &shared) {
            setObject(objects[count++], shared.commandsHandle, shared.address, false);
        }
        setObject(objects[count++], slot.imageHandle, slot.address + intel::batchSize, true);
        setObject(objects[count++], slot.commandsHandle, slot.address, false);

        drm_i915_gem_execbuffer2 exec{};
        exec.buffers_ptr = reinterpret_cast<uintptr_t>(objects.data());
        exec.buffer_count = count;
        exec.batch_start_offset = address - slot.address;
        exec.flags = I915_EXEC_RENDER | I915_EXEC_NO_RELOC | I915_EXEC_FENCE_OUT;
        exec.rsvd1 = contextId;
        if (!callI915(fd, DRM_IOCTL_I915_GEM_EXECBUFFER2_WR, &exec, "GEM_EXECBUFFER2")) {
            return false;
        }
        slot.fence = static_cast<int>(exec.rsvd2 >> 32);
        return slot.fence >= 0;
    }

    /** Lists one fixed-address object and declares GPU writes for implicit DMA-BUF sync. */
    private:static void setObject(drm_i915_gem_exec_object2& object, uint32_t handle,
                                  uint64_t address, bool writable) {
        object.handle = handle;
        object.offset = address;
        object.flags = EXEC_OBJECT_PINNED | EXEC_OBJECT_SUPPORTS_48B_ADDRESS;
        if (writable) {
            object.flags |= EXEC_OBJECT_WRITE;
        }
    }

    private:int fd;
    private:uint32_t contextId = 0;
};

} // namespace

/** Creates the windowed i915 device for the render node associated with the selected adapter. */
extern "C" HRESULT odx_create_i915_device(int adapterFd, D3DDEVTYPE type, HWND focusWindow, DWORD behavior,
                                         D3DPRESENT_PARAMETERS* parameters,
                                         IDirect3DDevice9** output) {
    return intel::createDevice<I915Transport>(adapterFd, type, focusWindow, behavior, parameters, output);
}
