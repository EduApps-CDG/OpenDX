// OpenDX DRI stub generator SHA-256: 0eee0661549fa772b3ece0d2585f78319d2107801d9ecf3cb7a3375c0c0ce4fe
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11DeviceContext::ClearUnorderedAccessViewFloat to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearUnorderedAccessViewFloat(::ID3D11DeviceContext& receiver, ID3D11UnorderedAccessView * pUnorderedAccessView, const FLOAT * Values) { //@stub
    ::odx::dri::d3d11::i915::IceLake::ID3D11DeviceContextStub::ClearUnorderedAccessViewFloat(receiver, pUnorderedAccessView, Values);
}

} // namespace odx::dri::d3d11::i915::Gen12
