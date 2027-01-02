// OpenDX DRI stub generator SHA-256: 498630d25f678ca52c4f3dbb0b08f146501f9ba2a7fac4667f46636058899b31
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceContext::VSSetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceContextStub::VSSetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::i915::CannonLake
