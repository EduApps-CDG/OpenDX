// OpenDX DRI stub generator SHA-256: 3ac785e953de6c4bd58512ff596e50d931569269616f987f6df32d814754a92a
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11Device::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::SetPrivateData(::ID3D11Device& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
