// OpenDX DRI stub generator SHA-256: ac118ebff43d73d6ee86e212c4aca0044c8df4f44fc985a378484a6e3438324a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Buffer::GetType and returns a safe fallback. */
void WINAPI ID3D11BufferStub::GetType(::ID3D11Buffer& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) { //@stub
    std::fputs("Method ID3D11Buffer::GetType not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
