// OpenDX DRI stub generator SHA-256: b4e642951ce9ed07124a147c6a18a0d654d18c361c443d49df570dfc97b6911f
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Texture2D::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11Texture2DStub::AddRef(::ID3D11Texture2D& receiver) { //@stub
    std::fputs("Method ID3D11Texture2D::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
