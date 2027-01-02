// OpenDX DRI stub generator SHA-256: a7d8165cffcc18b4044470bbbafc922121d7cd69cff243c6717be391c3d50332
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11DeviceContext::DrawAuto to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DrawAuto(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceContextStub::DrawAuto(receiver);
}

} // namespace odx::dri::d3d11::i915::Broadwell
