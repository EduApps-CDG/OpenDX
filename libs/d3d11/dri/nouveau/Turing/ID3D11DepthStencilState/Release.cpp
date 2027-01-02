// OpenDX DRI stub generator SHA-256: 587311a5e9423c5aa7be78e788d5df7987d569bcf33d8cfd575353af7c32d6b0
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DepthStencilState::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11DepthStencilStateStub::Release(::ID3D11DepthStencilState& receiver) { //@stub
    std::fputs("Method ID3D11DepthStencilState::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
