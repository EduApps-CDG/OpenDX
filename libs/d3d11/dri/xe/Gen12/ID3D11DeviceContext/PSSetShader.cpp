// OpenDX DRI stub generator SHA-256: 327f2868f6a8d73cd9f0cd9a308cb7b6719dcadb1f19c24ed7594837226df48c
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::PSSetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::PSSetShader(::ID3D11DeviceContext& receiver, ID3D11PixelShader * pPixelShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::PSSetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
