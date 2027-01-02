// OpenDX DRI stub generator SHA-256: 170c65ea34794bc9b9d00a12f7db68b95cf92bb572520b70f272be930e70236f
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Resource::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11ResourceStub::Release(::ID3D11Resource& receiver) { //@stub
    std::fputs("Method ID3D11Resource::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
