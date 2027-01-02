// OpenDX DRI stub generator SHA-256: 813c2eee914426ab44f1bebff2999107351df80c2d62db11706dde1520946357
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11InputLayout::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11InputLayoutStub::SetPrivateDataInterface(::ID3D11InputLayout& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11InputLayoutStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
