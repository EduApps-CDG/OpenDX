#include "swapchain.hpp"

using namespace odx::dri::dxgi::native;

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
