// OpenDX DRI stub generator SHA-256: 1c9b5b141a57efeb8a671dca64cafd7cad06ab04b2226400ba632e70a0396c6e
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11Device::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::SetPrivateData(::ID3D11Device& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
