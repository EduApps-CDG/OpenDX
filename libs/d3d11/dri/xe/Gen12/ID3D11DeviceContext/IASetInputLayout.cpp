// OpenDX DRI stub generator SHA-256: 947a1e496d3d8cd4126f266467b294d8ed8d1c13809cb5af59f341974e593618
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::IASetInputLayout and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::IASetInputLayout(::ID3D11DeviceContext& receiver, ID3D11InputLayout * pInputLayout) { //@stub
    std::fputs("Method ID3D11DeviceContext::IASetInputLayout not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
