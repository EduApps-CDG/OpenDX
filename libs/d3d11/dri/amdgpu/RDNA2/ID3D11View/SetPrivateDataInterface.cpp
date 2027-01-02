// OpenDX DRI stub generator SHA-256: faa9975c13148e709c8ce9def5a57866af712c495cb321f7ce48c2e2a516193f
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11View::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11ViewStub::SetPrivateDataInterface(::ID3D11View& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11ViewStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
