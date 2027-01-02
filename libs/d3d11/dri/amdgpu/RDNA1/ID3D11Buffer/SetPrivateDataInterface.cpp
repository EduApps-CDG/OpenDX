// OpenDX DRI stub generator SHA-256: f4fa2416318281d94deeef443216b5a681b2d6af3dd01dd0e0e2d3782cd68568
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11Buffer::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11BufferStub::SetPrivateDataInterface(::ID3D11Buffer& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11BufferStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
