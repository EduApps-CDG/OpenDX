// OpenDX DRI stub generator SHA-256: 53b4fdc46778236f20f6839fd43c18f229cf8a266aaaa4e68a3b5c9b1705a067
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11Device::CreateDeferredContext to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateDeferredContext(::ID3D11Device& receiver, unsigned int ContextFlags, ID3D11DeviceContext ** ppDeferredContext) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceStub::CreateDeferredContext(receiver, ContextFlags, ppDeferredContext);
}

} // namespace odx::dri::d3d11::i915::IceLake
