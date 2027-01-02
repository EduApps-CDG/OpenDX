// OpenDX DRI stub generator SHA-256: a306fc92bf42e9684089cc029233c955d6ac489ec05ee2ec39459c9e42f4f51a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11BlendState::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11BlendStateStub::Release(::ID3D11BlendState& receiver) { //@stub
    std::fputs("Method ID3D11BlendState::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
