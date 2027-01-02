// OpenDX DRI stub generator SHA-256: 8785611915de8d946361f02cc4f7ee203fdc2903088843a6c371680cf2c6a03e
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11DeviceContext::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceContextStub::SetPrivateData(::ID3D11DeviceContext& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceContextStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
