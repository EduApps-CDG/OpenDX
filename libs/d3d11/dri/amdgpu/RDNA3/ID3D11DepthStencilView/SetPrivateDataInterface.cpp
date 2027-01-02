// OpenDX DRI stub generator SHA-256: a08d994a2fbc870bdef4529fc7129bf7702fad69622bcf5b1b1742c5ed5f958d
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11DepthStencilView::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilViewStub::SetPrivateDataInterface(::ID3D11DepthStencilView& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DepthStencilViewStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
