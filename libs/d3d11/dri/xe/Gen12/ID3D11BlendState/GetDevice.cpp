// OpenDX DRI stub generator SHA-256: cad06f3c48214db8257c034a0f67ae0faabce891151e0379fee37bac364025da
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11BlendState::GetDevice and returns a safe fallback. */
void WINAPI ID3D11BlendStateStub::GetDevice(::ID3D11BlendState& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11BlendState::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
