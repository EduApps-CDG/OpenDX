// OpenDX DRI stub generator SHA-256: 14f4c570193bab79a8a37c5e530f6db51ce7c96ee44a85e87142790956c84163
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11BlendState::GetDesc and returns a safe fallback. */
void WINAPI ID3D11BlendStateStub::GetDesc(::ID3D11BlendState& receiver, D3D11_BLEND_DESC * pDesc) { //@stub
    std::fputs("Method ID3D11BlendState::GetDesc not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
