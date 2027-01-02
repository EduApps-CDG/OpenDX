// OpenDX DRI stub generator SHA-256: bbe5727c45236e2aec824229baef86470948bf5f7c03a321679d128c93b20916
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Resource::GetType and returns a safe fallback. */
void WINAPI ID3D11ResourceStub::GetType(::ID3D11Resource& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) { //@stub
    std::fputs("Method ID3D11Resource::GetType not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
