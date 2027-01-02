// OpenDX DRI stub generator SHA-256: 04c19ecffd8aa9f0f463feceaf913edf45c3f546844d3c12ae67578e57e8489c
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11DeviceContext::CSSetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSSetShader(::ID3D11DeviceContext& receiver, ID3D11ComputeShader * pComputeShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    ::odx::dri::d3d11::xe::Gen12::ID3D11DeviceContextStub::CSSetShader(receiver, pComputeShader, ppClassInstances, NumClassInstances);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
