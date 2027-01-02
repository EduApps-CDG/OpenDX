// OpenDX DRI stub generator SHA-256: eaeaf544ac362544204c183e8397b5ef947228d265f51f6638acc091f7832b1b
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::Begin and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::Begin(::ID3D11DeviceContext& receiver, ID3D11Asynchronous * pAsync) { //@stub
    std::fputs("Method ID3D11DeviceContext::Begin not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
