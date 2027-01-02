// OpenDX DRI stub generator SHA-256: daa86d713a9d0444a020cb6d797b22b745d67035d160e65e949715f57e8c4a48
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11RasterizerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11RasterizerStateStub::Release(::ID3D11RasterizerState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11RasterizerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::IceLake
