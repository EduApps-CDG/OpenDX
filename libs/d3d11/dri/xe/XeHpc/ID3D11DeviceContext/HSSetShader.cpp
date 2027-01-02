// OpenDX DRI stub generator SHA-256: 137a92d3bbe932c5c05bab37108b4ec2728bb236cef5d3ab81dc8f55c89af2de
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DeviceContext::HSSetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSSetShader(::ID3D11DeviceContext& receiver, ID3D11HullShader * pHullShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceContextStub::HSSetShader(receiver, pHullShader, ppClassInstances, NumClassInstances);
}

} // namespace odx::dri::d3d11::xe::XeHpc
