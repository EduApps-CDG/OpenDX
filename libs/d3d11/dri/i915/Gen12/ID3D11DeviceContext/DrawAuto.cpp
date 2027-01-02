// OpenDX DRI stub generator SHA-256: 465acc7517dff9fca579d478a24c82acadd6dfd87d5a12a90777449e370a3775
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11DeviceContext::DrawAuto to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DrawAuto(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::i915::IceLake::ID3D11DeviceContextStub::DrawAuto(receiver);
}

} // namespace odx::dri::d3d11::i915::Gen12
