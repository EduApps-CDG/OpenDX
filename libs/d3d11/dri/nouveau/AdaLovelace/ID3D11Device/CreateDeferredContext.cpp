// OpenDX DRI stub generator SHA-256: 3956175eaee81dcb42a8a6b62c6894caf1444a90e8f7d0f3840f46702430af86
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11Device::CreateDeferredContext to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateDeferredContext(::ID3D11Device& receiver, unsigned int ContextFlags, ID3D11DeviceContext ** ppDeferredContext) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceStub::CreateDeferredContext(receiver, ContextFlags, ppDeferredContext);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
