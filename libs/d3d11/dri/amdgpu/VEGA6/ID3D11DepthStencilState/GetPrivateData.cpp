// OpenDX DRI stub generator SHA-256: ee6a42d573029f9454da0810513dfaa9f454f811e3a36c73daf34bb1dd6f7703
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DepthStencilState::GetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11DepthStencilStateStub::GetPrivateData(::ID3D11DepthStencilState& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    std::fputs("Method ID3D11DepthStencilState::GetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
