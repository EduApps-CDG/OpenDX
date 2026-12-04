// OpenDX DRI stub generator SHA-256: 053c9ac2adf2856db6030ee9249cd51f07d51af4b8a7b3bbbf72247a5d122658
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIFactory1::CreateSoftwareAdapter to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::CreateSoftwareAdapter(::IDXGIFactory1& receiver, void * stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIFactory1Stub::CreateSoftwareAdapter(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
