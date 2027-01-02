// OpenDX DRI stub generator SHA-256: d017f64c24f981a44a6730c2397b1e9df49d37c233e757fe28338551b857fbf2
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DepthStencilState::SetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11DepthStencilStateStub::SetPrivateData(::ID3D11DepthStencilState& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    std::fputs("Method ID3D11DepthStencilState::SetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
