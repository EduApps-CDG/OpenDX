// OpenDX DRI stub generator SHA-256: d057137bb3dc24bae9535d7e4186217a1ab115a2b5f0e8319bd868b65f4ec970
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DeviceContext::CSSetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSSetShader(::ID3D11DeviceContext& receiver, ID3D11ComputeShader * pComputeShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceContextStub::CSSetShader(receiver, pComputeShader, ppClassInstances, NumClassInstances);
}

} // namespace odx::dri::d3d11::i915::Skylake
