// OpenDX DRI stub generator SHA-256: 14d8d0927eb44b0b6d8e47f01782de7c52e8ec756a917acae6c8a67b48ba092b
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::SetResourceMinLOD and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::SetResourceMinLOD(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, FLOAT MinLOD) { //@stub
    std::fputs("Method ID3D11DeviceContext::SetResourceMinLOD not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
