// OpenDX DRI stub generator SHA-256: ab12090b8c517c3c79d528f4c15f92b932866cee1f43ae12da430f4302d3acef
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory5::CheckFeatureSupport to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::CheckFeatureSupport(::IDXGIFactory5& receiver, DXGI_FEATURE feature, void * data, unsigned int size) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactory5Stub::CheckFeatureSupport(receiver, feature, data, size);
}

} // namespace odx::dri::dxgi::xe::Xe3
