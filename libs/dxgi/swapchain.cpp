#include "swapchain.hpp"
#include "../opendx/gpu/dxgi_bridge.hpp"

#include <array>
#include <atomic>
#include <new>

namespace {

using odx::gpu::Surface;
using odx::gpu::SwapQueue;

class FlipChain final : public IDXGISwapChain3 {
    /** Adopts the reference returned by the queue's private interface query. */
    public:FlipChain(SwapQueue* queue, UINT flags) : queue(queue), creationFlags(flags) {}

    /** Releases backbuffers and the queue that created them. */
    public:~FlipChain() {
        // Outstanding resource references can no longer submit through this chain.
        if (selection) selection->attached = false;
        // The renderer drains any retained frame when its last owner is released.
        releaseBuffers(buffers);
        queue->Release();
    }

    /** Creates the physical renderer and acquires each DXGI backbuffer. */
    public:HRESULT initialize(HWND window, UINT width, UINT height) {
        try {
            selection = std::make_shared<odx::gpu::FlipSelection>();
        } catch (const std::bad_alloc&) {
            return E_OUTOFMEMORY;
        }
        const auto result = queue->openSurface(window, width, height, surface);
        // Resources may refer to the surface only after it is initialized.
        if (FAILED(result)) return result;
        return makeBuffers(buffers, width, height);
    }

    /** Returns the requested native swap-chain interface and retains it. */
    public:HRESULT WINAPI QueryInterface(REFIID iid, void** output) override {
        // Failed COM queries leave the output null.
        if (!output) return E_POINTER;
        *output = nullptr;
        // Both supported swap-chain interfaces have the same SDK address.
        if (!odx::gpu::matches(iid, odx::gpu::unknownId) && !odx::gpu::matches(iid, IDXGISwapChain1::interfaceId) &&
            !odx::gpu::matches(iid, IDXGISwapChain3::interfaceId)) return E_NOINTERFACE;
        *output = static_cast<IDXGISwapChain3*>(this);
        AddRef();
        return S_OK;
    }

    /** Retains the chain independently of any buffer references. */
    public:ULONG WINAPI AddRef() override { return ++refs; }

    /** Drops a reference and destroys the chain on final release. */
    public:ULONG WINAPI Release() override {
        const auto left = --refs;
        // The window presenter is owned through the surface.
        if (!left) delete this;
        return left;
    }

    /** Makes the submitted GPU image eligible for publication and flips the logical buffer. */
    public:HRESULT WINAPI Present(UINT interval, UINT flags) override {
        // Immediate windowed flips accept tearing only when the chain opted in.
        if (interval || (flags & ~DXGI_PRESENT_ALLOW_TEARING) ||
            ((flags & DXGI_PRESENT_ALLOW_TEARING) && !(creationFlags & DXGI_SWAP_CHAIN_FLAG_ALLOW_TEARING))) {
            return DXGI_ERROR_INVALID_CALL;
        }
        const auto result = surface->present();
        // An unsuccessful present leaves the index unchanged.
        if (FAILED(result)) return DXGI_ERROR_DEVICE_REMOVED;
        selection->index = (selection->index + 1) % buffers.size();
        return S_OK;
    }

    /** Returns a caller-owned interface to one of the backbuffers. */
    public:HRESULT WINAPI GetBuffer(UINT slot, REFIID iid, void** output) override {
        // Validate the index before accessing the resource array.
        if (!output) return E_POINTER;
        *output = nullptr;
        // Only the allocated windowed buffers can be queried.
        if (slot >= buffers.size()) return DXGI_ERROR_INVALID_CALL;
        return buffers[slot]->QueryInterface(iid, output);
    }

    /** Replaces all attachments atomically after checking outstanding external references. */
    public:HRESULT WINAPI ResizeBuffers(UINT count, UINT width, UINT height, DXGI_FORMAT format, UINT flags) override {
        // Keep the initial flip configuration and its BGRA8 color format.
        if ((count && count != buffers.size()) || !width || !height || flags != creationFlags ||
            (format != DXGI_FORMAT_UNKNOWN && format != DXGI_FORMAT_B8G8R8A8_UNORM)) {
            return DXGI_ERROR_INVALID_CALL;
        }
        // A DXGI buffer must be released by the caller before resizing.
        for (auto* buffer : buffers) {
            buffer->AddRef();
            // Release returns the count including the chain's own reference.
            if (buffer->Release() != 1) return DXGI_ERROR_INVALID_CALL;
        }
        Buffers replacement{};
        auto result = makeBuffers(replacement, width, height);
        // Leave all prior buffers valid if a replacement could not be acquired.
        if (SUCCEEDED(result)) result = surface->resize(width, height);
        // Either release the partially created replacements or retire the previous buffers.
        if (SUCCEEDED(result)) {
            std::swap(buffers, replacement);
            selection->index = 0;
        }
        releaseBuffers(replacement);
        return result;
    }

    /** Reports which logical resource the next frame should render. */
    public:UINT WINAPI GetCurrentBackBufferIndex() override { return selection->index; }

    private:using Buffers = std::array<OpenDXUnknown*, 2>;

    /** Releases all populated resources in an array, including partial allocations. */
    private:static void releaseBuffers(Buffers& set) {
        // Failed allocations may leave empty slots.
        for (auto*& buffer : set) {
            // Release only transferred references.
            if (buffer) buffer->Release();
            buffer = nullptr;
        }
    }

    /** Creates the queue-specific resource interfaces for each DXGI buffer slot. */
    private:HRESULT makeBuffers(Buffers& set, UINT width, UINT height) {
        // The queue constructs resource objects without DXGI depending on its public API.
        for (UINT i = 0; i < set.size(); ++i) {
            const auto result = queue->backBuffer(surface, width, height, selection, i, &set[i]);
            // The caller is responsible for releasing partial results.
            if (FAILED(result)) return result;
        }
        return S_OK;
    }

    private:SwapQueue* queue;
    private:const UINT creationFlags;
    private:std::shared_ptr<Surface> surface;
    private:Buffers buffers{};
    private:std::shared_ptr<odx::gpu::FlipSelection> selection;
    private:std::atomic<ULONG> refs{1};
};

} // namespace

/** Validates the swap-chain description before taking ownership of the renderer. */
HRESULT openFlipChain(OpenDXUnknown* queue, HWND window, const DXGI_SWAP_CHAIN_DESC1* desc,
                      IDXGISwapChain1** output) {
    // Return null for every failed creation.
    if (!output) return E_POINTER;
    *output = nullptr;
    // The first native configuration uses two BGRA8 buffers and no MSAA.
    if (!queue || !window || !desc || desc->BufferCount != 2 || desc->Format != DXGI_FORMAT_B8G8R8A8_UNORM ||
        !desc->Width || !desc->Height || desc->Stereo || desc->SampleDesc.Count != 1 || desc->SampleDesc.Quality ||
        desc->SwapEffect != DXGI_SWAP_EFFECT_FLIP_DISCARD || desc->BufferUsage != DXGI_USAGE_RENDER_TARGET_OUTPUT ||
        (desc->Flags & ~DXGI_SWAP_CHAIN_FLAG_ALLOW_TEARING)) return DXGI_ERROR_INVALID_CALL;
    void* internal = nullptr;
    const auto queried = queue->QueryInterface(&odx::gpu::swapQueueId, &internal);
    // A non-direct queue cannot be attached to this window.
    if (FAILED(queried)) return queried;
    auto* native = static_cast<SwapQueue*>(internal);
    auto* chain = new (std::nothrow) FlipChain(native, desc->Flags);
    // Release the private queue reference on allocation failure.
    if (!chain) {
        native->Release();
        return E_OUTOFMEMORY;
    }
    const auto result = chain->initialize(window, desc->Width, desc->Height);
    // Initialization transfers the complete chain or destroys its partial storage.
    if (SUCCEEDED(result)) *output = chain;
    else chain->Release();
    return result;
}
