// OpenDX DRI stub generator SHA-256: bac78c57d78ec89c07c4a169b5d6f2e3b79bc848bb9ee833779e15ba7f678a51
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11BlendState::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11BlendStateStub::AddRef(::ID3D11BlendState& receiver) { //@stub
    std::fputs("Method ID3D11BlendState::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
