// OpenDX DRI stub generator SHA-256: a940a9d3d27c596454f996b747c63c1a9782f044ba070a7b12727a8e7abfd3a5
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DeviceContext::GetData to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceContextStub::GetData(::ID3D11DeviceContext& receiver, ID3D11Asynchronous * pAsync, void * pData, unsigned int DataSize, unsigned int GetDataFlags) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceContextStub::GetData(receiver, pAsync, pData, DataSize, GetDataFlags);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
