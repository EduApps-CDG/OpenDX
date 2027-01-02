// OpenDX DRI stub generator SHA-256: 066b3c86b2247c5730878a5acfe03b51b2c9d2341671192f018a0b0bf18492d5
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::ClearUnorderedAccessViewUint to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearUnorderedAccessViewUint(::ID3D11DeviceContext& receiver, ID3D11UnorderedAccessView * pUnorderedAccessView, const unsigned int * Values) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::ClearUnorderedAccessViewUint(receiver, pUnorderedAccessView, Values);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
