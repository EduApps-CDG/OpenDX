// OpenDX DRI stub generator SHA-256: b08ac32789a183bb4bbfc82ce9537121f699483b589f3a4963b73548216117d1
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::PSGetShaderResources and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::PSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    std::fputs("Method ID3D11DeviceContext::PSGetShaderResources not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
