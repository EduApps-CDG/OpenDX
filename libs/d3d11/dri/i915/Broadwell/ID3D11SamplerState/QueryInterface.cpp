// OpenDX DRI stub generator SHA-256: b5d5d0022789b19abf5e2a59056bb68d2602c869eba1c2cae7202dab5efee2f3
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11SamplerState::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11SamplerStateStub::QueryInterface(::ID3D11SamplerState& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11SamplerStateStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::i915::Broadwell
