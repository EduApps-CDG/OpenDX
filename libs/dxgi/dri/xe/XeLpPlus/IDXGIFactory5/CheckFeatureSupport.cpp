// OpenDX DRI stub generator SHA-256: ef438b3b430b0cf71e93ca8a0a67cd27cce04dd3271f965513bc67fedb070d48
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIFactory5::CheckFeatureSupport to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::CheckFeatureSupport(::IDXGIFactory5& receiver, DXGI_FEATURE feature, void * data, unsigned int size) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIFactory5Stub::CheckFeatureSupport(receiver, feature, data, size);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
