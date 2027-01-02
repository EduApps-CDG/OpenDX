// OpenDX DRI stub generator SHA-256: 7d6f4082f262b64527bbf6b6031302b063b4fc402ff8a2dd032841706d0af06a
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11RasterizerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11RasterizerStateStub::Release(::ID3D11RasterizerState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11RasterizerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpc
