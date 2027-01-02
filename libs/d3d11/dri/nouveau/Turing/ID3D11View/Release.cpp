// OpenDX DRI stub generator SHA-256: 7f603868c33431d5f31d32911b2b3adf22641955f7b7b75bde6afa83bec9351a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11View::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11ViewStub::Release(::ID3D11View& receiver) { //@stub
    std::fputs("Method ID3D11View::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
