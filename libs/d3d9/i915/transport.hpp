#pragma once

#include "../intel/device.hpp"
#include "gen6_render.hpp"
#include "../../opendx/gpu/intel_generation.hpp"

#if __has_include(<drm/i915_drm.h>)
#include <drm/i915_drm.h>
#else
#include <i915_drm.h>
#endif

namespace {

constexpr unsigned systemPageSize = 4096;

/** Runs an i915 ioctl and reports the failing operation. */
bool callI915(int fd, unsigned long request, void* argument, const char* operation) {
    if (!drmIoctl(fd, request, argument)) {
        return true;
    }
    if constexpr (intel::rendererDiagnostics) g_warning("OpenDX i915: %s failed (%s)", operation, g_strerror(errno));
    return false;
}

/** Reads an i915 capability or the PCI device ID. */
bool getParameter(int fd, int parameter, int& value) {
    drm_i915_getparam query{};
    query.param = parameter;
    query.value = &value;
    return callI915(fd, DRM_IOCTL_I915_GETPARAM, &query, "GETPARAM");
}

template<bool Gen6 = false>
class I915Transport {
    public:struct Adapter {
        unsigned pageSize = systemPageSize;
        bool renderTriangles = true;
        intel::BlitterFormat blitter{};
    };

    public:static constexpr const char* name = "i915";
    public:static constexpr bool supportsTiling = false;
    public:static constexpr bool supportsDepth = true;
    public:static constexpr bool supportsTextures = true;
    public:static constexpr unsigned endDwords =
        Gen6 ? intel::Gen6Encoder::endDwords : 6 + intel::endDwords;

    /** Borrows the private render file for one swap chain. */
    public:explicit I915Transport(int fd) : fd(fd) {
    }

    /** Checks the DRM features required by the chosen hardware packet encoder. */
    public:static HRESULT queryAdapter(int fd, Adapter&) {
        int softPin = 0;
        int syncFile = 0;
        int lastLevelCache = 0;
        // Select the fallback if this kernel lacks a feature the GPU encoder needs.
        if (!getParameter(fd, I915_PARAM_HAS_EXEC_SOFTPIN, softPin) ||
            !getParameter(fd, I915_PARAM_HAS_EXEC_FENCE, syncFile) ||
            !getParameter(fd, I915_PARAM_HAS_LLC, lastLevelCache) ||
            !softPin || !syncFile || !lastLevelCache) {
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

    /** Allocates system-memory GEM storage without mapping it to the CPU. */
    public:bool allocateBuffer(const Adapter&, uint32_t& handle, size_t size, bool) const {
        drm_i915_gem_create create{};
        create.size = size;
        if (!callI915(fd, DRM_IOCTL_I915_GEM_CREATE, &create, "GEM_CREATE")) {
            return false;
        }
        handle = create.handle;
        return true;
    }

    /** Allocates and maps GEM storage used by CPU staging and readback. */
    public:unsigned char* allocate(const Adapter& adapter, uint32_t& handle, size_t size, bool exportable) const {
        if (!allocateBuffer(adapter, handle, size, exportable)) return nullptr;
        drm_i915_gem_mmap_offset offset{};
        offset.handle = handle;
        offset.flags = I915_MMAP_OFFSET_WB;
        if (!callI915(fd, DRM_IOCTL_I915_GEM_MMAP_OFFSET, &offset, "GEM_MMAP_OFFSET")) {
            return nullptr;
        }
        void* mapping = mmap(nullptr, size, PROT_READ | PROT_WRITE, MAP_SHARED, fd, offset.offset);
        if (mapping == MAP_FAILED) {
            if constexpr (intel::rendererDiagnostics) g_warning("OpenDX i915: could not map GEM buffer (%s)", g_strerror(errno));
            return nullptr;
        }
        return static_cast<unsigned char*>(mapping);
    }

    /** Leaves binding to execbuf, which pins every referenced object at submission. */
    public:bool bindSlot(const Adapter&, intel::FrameSlot&) const {
        return true;
    }

    /** Keeps the GPU-only Gen6 Z-buffer in the kernel's legacy Y-tiled layout. */
    public:bool tileDepth(uint32_t handle, unsigned pitch) const {
        drm_i915_gem_set_tiling tiling{};
        tiling.handle = handle;
        tiling.tiling_mode = I915_TILING_Y;
        tiling.stride = pitch;
        return callI915(fd, DRM_IOCTL_I915_GEM_SET_TILING, &tiling, "GEM_SET_TILING") &&
               tiling.tiling_mode == I915_TILING_Y;
    }

    /** Records each texture's fixed address so execbuf can pin it with the current batch. */
    public:bool bindTexture(const Adapter&, intel::FrameSlot& slot, uint32_t handle,
                            uint64_t address, size_t) {
        // Every frame may read the shared immutable texture revision.
        if (handle != slot.textureHandle) {
            sharedTexture = handle;
            sharedTextureAddress = address;
        } else {
            slot.textureAddress = address;
        }
        return true;
    }

    /** Submits on the render engine and takes ownership of the returned sync-file fence. */
    public:bool execute(intel::FrameSlot& slot, const intel::FrameSlot& shared, uint64_t address) const {
        std::array<drm_i915_gem_exec_object2, 6 + (Gen6 ? 0 : 2 * intel::targetStatesPerSlot)> objects{};
        unsigned count = 0;
        if (&slot != &shared) {
            setObject(objects[count++], shared.commandsHandle, shared.address, false);
        }
        auto& image = objects[count++];
        setObject(image, slot.imageHandle, slot.address + intel::batchSize, true);
        // The Gen6 post-sync scratch word at the end of the image uses a GGTT address.
        if constexpr (Gen6) {
            image.flags |= EXEC_OBJECT_NEEDS_GTT;
        }
        // The depth attachment belongs to the shared state slot for the entire swap chain.
        if (shared.depthHandle) {
            setObject(objects[count++], shared.depthHandle,
                      shared.address + intel::batchSize + shared.image->size, true);
        }
        // Keep any texture revision referenced by the batch resident until the fence signals.
        if (sharedTexture) {
            setObject(objects[count++], sharedTexture, sharedTextureAddress, false);
        }
        // Dynamic uploads are kept in the recording slot's own mapping.
        if (slot.textureHandle && slot.textureAddress) {
            setObject(objects[count++], slot.textureHandle, slot.textureAddress, false);
        }
        // Pin every renderable texture used by the batch, declaring ordered writes.
        if constexpr (!Gen6) {
            for (unsigned i = 0; i < slot.colorImageCount; ++i) {
                const auto& use = slot.colorImages[i];
                setObject(objects[count++], use.storage->handle, use.storage->image.address, use.write);
            }
        }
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
        object.flags = EXEC_OBJECT_PINNED;
        // Gen6 addresses and packets use only the low 32 bits.
        if constexpr (!Gen6) {
            object.flags |= EXEC_OBJECT_SUPPORTS_48B_ADDRESS;
        }
        // Mark the render and depth targets as GPU-written for implicit sync.
        if (writable) {
            object.flags |= EXEC_OBJECT_WRITE;
        }
    }

    private:int fd;
    private:uint32_t contextId = 0;
    private:uint32_t sharedTexture = 0;
    private:uint64_t sharedTextureAddress = 0;
};

} // namespace
