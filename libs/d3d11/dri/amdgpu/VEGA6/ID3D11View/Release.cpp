// OpenDX DRI stub generator SHA-256: 75ab2b39e2861350df9fbeee4126d8e9c962bb4408fb33a6185e3eb6d5c42e11
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11View::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11ViewStub::Release(::ID3D11View& receiver) { //@stub
    std::fputs("Method ID3D11View::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
