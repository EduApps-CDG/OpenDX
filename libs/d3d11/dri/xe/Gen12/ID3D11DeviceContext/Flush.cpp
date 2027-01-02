// OpenDX DRI stub generator SHA-256: 9670dad7b8d17644fdc182da1a072a9cfea53987ebe7559af22fcc51b3ef0219
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::Flush and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::Flush(::ID3D11DeviceContext& receiver) { //@stub
    std::fputs("Method ID3D11DeviceContext::Flush not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
