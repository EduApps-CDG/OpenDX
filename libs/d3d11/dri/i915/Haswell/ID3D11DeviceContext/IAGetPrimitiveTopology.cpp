// OpenDX DRI stub generator SHA-256: e60f3af406d60c7df76d68ce63c4f65d49d37f8adadfcc5d4d010f23c8d21ff3
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11DeviceContext::IAGetPrimitiveTopology to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IAGetPrimitiveTopology(::ID3D11DeviceContext& receiver, D3D11_PRIMITIVE_TOPOLOGY * pTopology) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceContextStub::IAGetPrimitiveTopology(receiver, pTopology);
}

} // namespace odx::dri::d3d11::i915::Haswell
