// OpenDX DRI stub generator SHA-256: 158b0643a22b7a4808e86df0292e09e267127bbc9818bb98b7ba9aa794f398eb
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11DeviceContext::CSSetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSSetShader(::ID3D11DeviceContext& receiver, ID3D11ComputeShader * pComputeShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceContextStub::CSSetShader(receiver, pComputeShader, ppClassInstances, NumClassInstances);
}

} // namespace odx::dri::d3d11::i915::Haswell
