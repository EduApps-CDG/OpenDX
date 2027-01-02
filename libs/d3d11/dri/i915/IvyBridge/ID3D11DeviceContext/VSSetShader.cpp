// OpenDX DRI stub generator SHA-256: 824f69c91baef8405250a2e8ce5ff8da976eccf0fffdf820e60819ee465577c6
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DeviceContext::VSSetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSSetShader(::ID3D11DeviceContext& receiver, ID3D11VertexShader * pVertexShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceContextStub::VSSetShader(receiver, pVertexShader, ppClassInstances, NumClassInstances);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
