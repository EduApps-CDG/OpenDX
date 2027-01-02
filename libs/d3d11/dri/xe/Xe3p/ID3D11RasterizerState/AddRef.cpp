// OpenDX DRI stub generator SHA-256: 59b67df80ad3958e574c7e70d5b92649b8d747c3bef6921a9bb38b049e748f9d
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11RasterizerState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11RasterizerStateStub::AddRef(::ID3D11RasterizerState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11RasterizerStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3p
