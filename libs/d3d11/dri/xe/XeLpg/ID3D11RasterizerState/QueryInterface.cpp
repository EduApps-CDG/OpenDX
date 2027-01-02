// OpenDX DRI stub generator SHA-256: 7adbee3f4fe934ddd78bdd39be9f4c9f34709fcb1f8d702a8205f2c112676a62
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11RasterizerState::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11RasterizerStateStub::QueryInterface(::ID3D11RasterizerState& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11RasterizerStateStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::xe::XeLpg
