// OpenDX DRI stub generator SHA-256: d887509bdaea67d9587c7316b03a8d5a9f023be0df987f01f323f0ac74825674
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::SetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::SetPrivateData(::ID3D11Device& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    std::fputs("Method ID3D11Device::SetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
