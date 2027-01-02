// OpenDX DRI stub generator SHA-256: cf9a7e583723b9dbb083f3d4c57616b4fd207d8a1454f0b6476e8ec3ee9a5a13
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DeviceContext::DrawAuto to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DrawAuto(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceContextStub::DrawAuto(receiver);
}

} // namespace odx::dri::d3d11::i915::Skylake
