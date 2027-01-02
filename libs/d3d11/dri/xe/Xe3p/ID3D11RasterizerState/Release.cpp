// OpenDX DRI stub generator SHA-256: a09e4d8139c397c82b1613862b2e7dacb1a23738fb44903df63b998f490b2311
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11RasterizerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11RasterizerStateStub::Release(::ID3D11RasterizerState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11RasterizerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3p
