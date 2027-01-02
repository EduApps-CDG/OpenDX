// OpenDX DRI stub generator SHA-256: e295f6d07e4fd5610931be9f524b5480fd3ef55bc927af5a8bf09cff3a9630ad
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11RasterizerState::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11RasterizerStateStub::QueryInterface(::ID3D11RasterizerState& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11RasterizerStateStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::i915::CannonLake
