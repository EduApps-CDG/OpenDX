// OpenDX DRI stub generator SHA-256: a555c26ea67858181b1f605999b63785a708a9c5d046dd7d1903c0bfb0ff0d35
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11RenderTargetView::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11RenderTargetViewStub::SetPrivateDataInterface(::ID3D11RenderTargetView& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11RenderTargetViewStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
