// OpenDX DRI stub generator SHA-256: 8031e4202d34bae426d42585efc6d88754dbed0c5279e7e5d43e4822d7dbc9e1
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11RasterizerState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11RasterizerStateStub::AddRef(::ID3D11RasterizerState& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11RasterizerStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
