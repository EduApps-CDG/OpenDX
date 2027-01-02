// OpenDX DRI stub generator SHA-256: a846fedb318d5c3810aed2d70d29f7c57c1fa9b9425eb610e86ee9b7435757b4
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceChild::GetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceChildStub::GetPrivateData(::ID3D11DeviceChild& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    std::fputs("Method ID3D11DeviceChild::GetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
