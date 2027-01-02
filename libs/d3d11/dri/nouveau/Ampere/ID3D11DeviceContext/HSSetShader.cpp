// OpenDX DRI stub generator SHA-256: cf8239daaaf5b6131858750d55a25a3ec46fe32575ca3f66028b0697cba08798
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::HSSetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSSetShader(::ID3D11DeviceContext& receiver, ID3D11HullShader * pHullShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::HSSetShader(receiver, pHullShader, ppClassInstances, NumClassInstances);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
