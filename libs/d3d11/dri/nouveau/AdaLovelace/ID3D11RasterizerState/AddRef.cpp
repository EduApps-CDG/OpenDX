// OpenDX DRI stub generator SHA-256: 80a402d872de6b95a90c7fd9a436a7695bb6fad9f55971717fc4ec93dc966caf
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11RasterizerState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11RasterizerStateStub::AddRef(::ID3D11RasterizerState& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11RasterizerStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
