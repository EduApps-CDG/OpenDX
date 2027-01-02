// OpenDX DRI stub generator SHA-256: 351e2a258c95b474e313b26c57ed6abdf49e4355c5e99a2a8b89eef315b40c7a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11View::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11ViewStub::Release(::ID3D11View& receiver) { //@stub
    std::fputs("Method ID3D11View::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
