// OpenDX DRI stub generator SHA-256: 7486287867a0367e6f0ca6a36226fc8269cd723ac771578314de4f1006dc255f
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11DeviceContext::HSSetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSSetShader(::ID3D11DeviceContext& receiver, ID3D11HullShader * pHullShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceContextStub::HSSetShader(receiver, pHullShader, ppClassInstances, NumClassInstances);
}

} // namespace odx::dri::d3d11::xe::Xe2
