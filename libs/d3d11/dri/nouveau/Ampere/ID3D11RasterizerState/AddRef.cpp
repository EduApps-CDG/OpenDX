// OpenDX DRI stub generator SHA-256: 2dbfcdefe78589623be40120a65982fe91d47b5e6ffc17d0372a07012a4c00bc
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11RasterizerState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11RasterizerStateStub::AddRef(::ID3D11RasterizerState& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11RasterizerStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
