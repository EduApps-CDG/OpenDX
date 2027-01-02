// OpenDX DRI stub generator SHA-256: 765346623b72691cffc79ffcd0fae2ece2a33bcd48825091ba434c16c5e5ef1b
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11Resource::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11ResourceStub::SetPrivateDataInterface(::ID3D11Resource& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11ResourceStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
