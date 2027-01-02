// OpenDX DRI stub generator SHA-256: 1e84b742206ff2ebc98debc69a31cc570fff699c62515deb08807df19e879f2d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Resource::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11ResourceStub::Release(::ID3D11Resource& receiver) { //@stub
    std::fputs("Method ID3D11Resource::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
