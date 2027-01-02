// OpenDX DRI stub generator SHA-256: 4171267c88a5fd32752ca39fc6c4d45d75f4e60ec39b678415fbdae6f0efcb23
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11View::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11ViewStub::GetPrivateData(::ID3D11View& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11ViewStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
