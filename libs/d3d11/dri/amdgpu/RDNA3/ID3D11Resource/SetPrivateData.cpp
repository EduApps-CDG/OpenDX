// OpenDX DRI stub generator SHA-256: 82b67a88244d555e81514e71f91039b4f4f4276b9656fec4766802c6b5c816b1
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11Resource::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11ResourceStub::SetPrivateData(::ID3D11Resource& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11ResourceStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
