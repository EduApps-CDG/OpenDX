// OpenDX DRI stub generator SHA-256: 75408670044ccfc1dc55073fb51bc5561eabbc70d8f128651a7b84876840c5b8
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::Begin and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::Begin(::ID3D11DeviceContext& receiver, ID3D11Asynchronous * pAsync) { //@stub
    std::fputs("Method ID3D11DeviceContext::Begin not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
