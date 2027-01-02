// OpenDX DRI stub generator SHA-256: dd8f338a6dd914b1733721d61115e173af47e530e8f7304a7f428a68941c4649
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11RasterizerState::SetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11RasterizerStateStub::SetPrivateData(::ID3D11RasterizerState& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    std::fputs("Method ID3D11RasterizerState::SetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
