// OpenDX DRI stub generator SHA-256: cd3c61af8cb46ebce0888142c45c180a6e65be1858caf1c0b36b66651fd584d8
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11Device::CreateDeferredContext to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateDeferredContext(::ID3D11Device& receiver, unsigned int ContextFlags, ID3D11DeviceContext ** ppDeferredContext) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceStub::CreateDeferredContext(receiver, ContextFlags, ppDeferredContext);
}

} // namespace odx::dri::d3d11::i915::Broadwell
