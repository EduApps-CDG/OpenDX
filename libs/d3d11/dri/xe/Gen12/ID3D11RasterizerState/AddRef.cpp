// OpenDX DRI stub generator SHA-256: 97f89355124fdc065c989abd9366508dea444a4d8ac4c1bf4e2797e14f046f29
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11RasterizerState::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11RasterizerStateStub::AddRef(::ID3D11RasterizerState& receiver) { //@stub
    std::fputs("Method ID3D11RasterizerState::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
