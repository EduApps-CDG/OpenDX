// OpenDX DRI stub generator SHA-256: 19148f59d8258f29cbf958fd52dd289223cd26dc4eaee43ff78515cb1d79a0e5
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DeviceContext::HSSetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSSetShader(::ID3D11DeviceContext& receiver, ID3D11HullShader * pHullShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceContextStub::HSSetShader(receiver, pHullShader, ppClassInstances, NumClassInstances);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
