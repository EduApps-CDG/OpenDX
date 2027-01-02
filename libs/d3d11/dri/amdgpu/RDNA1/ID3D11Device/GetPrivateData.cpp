// OpenDX DRI stub generator SHA-256: 237ae46179ca1a5c0cc7f453151cd87d8fa42e554de4184778b6bf6c023a01c0
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11Device::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::GetPrivateData(::ID3D11Device& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
