// OpenDX DRI stub generator SHA-256: fb2ca248baace72b53f862ae411f7ab8e289fd71734f92c1adef9138269f277c
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11View::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11ViewStub::SetPrivateData(::ID3D11View& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11ViewStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
