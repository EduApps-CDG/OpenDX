// OpenDX DRI stub generator SHA-256: e96bb112c55ae64e98245fd08d3c4463c0afaaaafbf76612c0a330bee7740bf6
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Buffer::GetDesc and returns a safe fallback. */
void WINAPI ID3D11BufferStub::GetDesc(::ID3D11Buffer& receiver, D3D11_BUFFER_DESC * pDesc) { //@stub
    std::fputs("Method ID3D11Buffer::GetDesc not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
