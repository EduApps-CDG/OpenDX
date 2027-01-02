// OpenDX DRI stub generator SHA-256: 23cf6278c6a3398b48616a2873648222990f5ef9d91b58c262e7305de8475a4d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DepthStencilState::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11DepthStencilStateStub::AddRef(::ID3D11DepthStencilState& receiver) { //@stub
    std::fputs("Method ID3D11DepthStencilState::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge
