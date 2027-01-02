// OpenDX DRI stub generator SHA-256: b5047ec3ec1addbda00ded7446bd46cd3f5f30ce148910a633b6626394ef7ba7
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11DeviceContext::CSSetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSSetShader(::ID3D11DeviceContext& receiver, ID3D11ComputeShader * pComputeShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    ::odx::dri::d3d11::i915::IceLake::ID3D11DeviceContextStub::CSSetShader(receiver, pComputeShader, ppClassInstances, NumClassInstances);
}

} // namespace odx::dri::d3d11::i915::Gen12
