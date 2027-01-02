// OpenDX DRI stub generator SHA-256: 867517f55a1eb16b0fa103180e27375afb95435868bc964e4eb7ec7f78e272fa
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11Device::CreateDeferredContext to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateDeferredContext(::ID3D11Device& receiver, unsigned int ContextFlags, ID3D11DeviceContext ** ppDeferredContext) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11DeviceStub::CreateDeferredContext(receiver, ContextFlags, ppDeferredContext);
}

} // namespace odx::dri::d3d11::i915::Gen12
