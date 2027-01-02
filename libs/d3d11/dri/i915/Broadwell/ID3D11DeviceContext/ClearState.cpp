// OpenDX DRI stub generator SHA-256: 417e43ec604b6585e3ffa8c4bf7e74579afd47ebc38ebcab8e07797cf4778d8a
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11DeviceContext::ClearState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearState(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceContextStub::ClearState(receiver);
}

} // namespace odx::dri::d3d11::i915::Broadwell
