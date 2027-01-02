// OpenDX DRI stub generator SHA-256: a4578eee0e4fda0c313cdfccfdae3dd3812d6d80dc6802616590f0af2b12f40d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11InputLayout::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11InputLayoutStub::Release(::ID3D11InputLayout& receiver) { //@stub
    std::fputs("Method ID3D11InputLayout::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
