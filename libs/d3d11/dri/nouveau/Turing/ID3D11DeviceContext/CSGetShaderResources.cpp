// OpenDX DRI stub generator SHA-256: ce91690e425e21012e8d1a27608e2396a02ec109dee495d193f2b9d69a0b6374
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::CSGetShaderResources and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    std::fputs("Method ID3D11DeviceContext::CSGetShaderResources not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
