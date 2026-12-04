// OpenDX DRI stub generator SHA-256: 90c6926c6daf96c13af8b403058af4aff7f9fec0ba00ab50870006b805685cea
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory5::CheckFeatureSupport to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::CheckFeatureSupport(::IDXGIFactory5& receiver, DXGI_FEATURE feature, void * data, unsigned int size) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactory5Stub::CheckFeatureSupport(receiver, feature, data, size);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
