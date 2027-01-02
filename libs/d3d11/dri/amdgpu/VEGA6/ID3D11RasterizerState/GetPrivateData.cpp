// OpenDX DRI stub generator SHA-256: 3e7ba7c241c6d5375904f2a516f7d944f0cf3d8c151b40cd0caf3006e1bd4218
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11RasterizerState::GetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11RasterizerStateStub::GetPrivateData(::ID3D11RasterizerState& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    std::fputs("Method ID3D11RasterizerState::GetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
