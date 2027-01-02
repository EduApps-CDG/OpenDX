// OpenDX DRI stub generator SHA-256: e10900d4b0942705a9c355f61c5a2e83bbd475fa8835106fbafa7123893dea07
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11InputLayout::GetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11InputLayoutStub::GetPrivateData(::ID3D11InputLayout& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    std::fputs("Method ID3D11InputLayout::GetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
