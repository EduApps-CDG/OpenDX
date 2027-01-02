// OpenDX DRI stub generator SHA-256: e5176f359f34a1fb6d33e4d1445b4df78db56d2c3918e4d85d985f79e2af04c7
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11InputLayout::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11InputLayoutStub::GetPrivateData(::ID3D11InputLayout& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11InputLayoutStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
