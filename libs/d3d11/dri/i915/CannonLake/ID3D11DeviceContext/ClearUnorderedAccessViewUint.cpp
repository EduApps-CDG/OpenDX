// OpenDX DRI stub generator SHA-256: 477b584c689a5db4d773e845711813c48e3f80d6177fd1dbc3ddd3c35dc2e5d8
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceContext::ClearUnorderedAccessViewUint to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearUnorderedAccessViewUint(::ID3D11DeviceContext& receiver, ID3D11UnorderedAccessView * pUnorderedAccessView, const unsigned int * Values) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceContextStub::ClearUnorderedAccessViewUint(receiver, pUnorderedAccessView, Values);
}

} // namespace odx::dri::d3d11::i915::CannonLake
