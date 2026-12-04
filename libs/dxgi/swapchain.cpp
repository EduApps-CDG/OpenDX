#include "../opendx/gpu/dri.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "dri/dispatch.hpp"
#endif
#include "swapchain.hpp"
#include "../opendx/gpu/dxgi_bridge.hpp"

#include <array>
#include <atomic>
#include <new>

namespace {

using odx::gpu::Surface;
using odx::gpu::SwapQueue;

class FlipChain final : public IDXGISwapChain3 {
#ifdef OPENDX_NATIVE_DRI
    private:odx::dri::dxgi::generic::IDXGISwapChain3Contract* const driOperations;
#endif

    /** Adopts the reference returned by the queue's private interface query. */
    public:FlipChain(SwapQueue* queue, UINT flags)
#ifdef OPENDX_NATIVE_DRI
        : driOperations(&odx::dri::dxgi::Dispatch<IDXGISwapChain3>::get(queue->driGeneration())),
#else
        :
#endif
          queue(queue), creationFlags(flags) {}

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

#include "dri/generic/native/FlipChain.inc"

    /** Returns the requested native swap-chain interface and retains it. */
    public:HRESULT WINAPI QueryInterface(REFIID iid, void** output) override {
        return ODX_DRI_CALL(*driOperations, QueryInterface, iid, output);
    }

    /** Retains the chain independently of any buffer references. */
    public:ULONG WINAPI AddRef() override {
        return ODX_DRI_CALL(*driOperations, AddRef);
    }

    /** Drops a reference and destroys the chain on final release. */
    public:ULONG WINAPI Release() override {
        return ODX_DRI_CALL(*driOperations, Release);
    }

    /** Makes the submitted GPU image eligible for publication and flips the logical buffer. */
    public:HRESULT WINAPI Present(UINT interval, UINT flags) override {
        return ODX_DRI_CALL(*driOperations, Present, interval, flags);
    }

    /** Returns a caller-owned interface to one of the backbuffers. */
    public:HRESULT WINAPI GetBuffer(UINT slot, REFIID iid, void** output) override {
        return ODX_DRI_CALL(*driOperations, GetBuffer, slot, iid, output);
    }

    /** Replaces all attachments atomically after checking outstanding external references. */
    public:HRESULT WINAPI ResizeBuffers(UINT count, UINT width, UINT height, DXGI_FORMAT format, UINT flags) override {
        return ODX_DRI_CALL(*driOperations, ResizeBuffers, count, width, height, format, flags);
    }

    /** Reports which logical resource the next frame should render. */
    public:UINT WINAPI GetCurrentBackBufferIndex() override {
        return ODX_DRI_CALL(*driOperations, GetCurrentBackBufferIndex);
    }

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
