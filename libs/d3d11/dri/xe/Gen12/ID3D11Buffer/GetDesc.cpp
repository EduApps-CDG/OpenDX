// OpenDX DRI stub generator SHA-256: 5b8f8aac8d1e2b25b35b9fb7ff9787167ea9e055c1d8aa15bc68401015b57779
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Buffer::GetDesc and returns a safe fallback. */
void WINAPI ID3D11BufferStub::GetDesc(::ID3D11Buffer& receiver, D3D11_BUFFER_DESC * pDesc) { //@stub
    std::fputs("Method ID3D11Buffer::GetDesc not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
