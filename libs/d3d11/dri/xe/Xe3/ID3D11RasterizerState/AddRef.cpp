// OpenDX DRI stub generator SHA-256: ba2154c230b7e72be24ad3019a6b25095dd047a1260f86646f821e9ebda1c341
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11RasterizerState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11RasterizerStateStub::AddRef(::ID3D11RasterizerState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11RasterizerStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3
