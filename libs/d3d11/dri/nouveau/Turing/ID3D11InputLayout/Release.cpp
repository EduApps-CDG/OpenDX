// OpenDX DRI stub generator SHA-256: 9215414cccb70499b0342fa2a8186ce002ef9c23532894fc44d7a29578582e60
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11InputLayout::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11InputLayoutStub::Release(::ID3D11InputLayout& receiver) { //@stub
    std::fputs("Method ID3D11InputLayout::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
