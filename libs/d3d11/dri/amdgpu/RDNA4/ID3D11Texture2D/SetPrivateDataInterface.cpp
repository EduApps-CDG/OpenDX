// OpenDX DRI stub generator SHA-256: b215c68c5f026fb3f4cc317339858eef8b07a202dfa0613e3c4ea5a123d53701
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11Texture2D::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11Texture2DStub::SetPrivateDataInterface(::ID3D11Texture2D& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11Texture2DStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
