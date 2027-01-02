// OpenDX DRI stub generator SHA-256: d4549011553a6eea714d7a51d913d81bfa144d02f081355d451af671d23b5a42
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11DeviceContext::GSSetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GSSetShader(::ID3D11DeviceContext& receiver, ID3D11GeometryShader * pShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceContextStub::GSSetShader(receiver, pShader, ppClassInstances, NumClassInstances);
}

} // namespace odx::dri::d3d11::i915::Haswell
