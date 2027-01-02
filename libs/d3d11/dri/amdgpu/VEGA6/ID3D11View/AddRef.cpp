// OpenDX DRI stub generator SHA-256: d0c0e9cff64f22b095d8ea509e0113e87b901db197ce078a88b8cdb5834230af
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11View::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11ViewStub::AddRef(::ID3D11View& receiver) { //@stub
    std::fputs("Method ID3D11View::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
