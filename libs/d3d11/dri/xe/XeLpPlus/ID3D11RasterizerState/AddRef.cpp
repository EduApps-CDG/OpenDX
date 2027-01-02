// OpenDX DRI stub generator SHA-256: 151a6dcd2449e450b174c04ca67587f98cb9b7a3a0e1e7a5501c83cbfa153bdd
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11RasterizerState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11RasterizerStateStub::AddRef(::ID3D11RasterizerState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11RasterizerStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
