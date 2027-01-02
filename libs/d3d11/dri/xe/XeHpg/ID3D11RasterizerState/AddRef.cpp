// OpenDX DRI stub generator SHA-256: ceeee3c0651bb2871d32c79aba89c4c03451f84e3acef36ea5b22bd035eb6b9d
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11RasterizerState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11RasterizerStateStub::AddRef(::ID3D11RasterizerState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11RasterizerStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpg
