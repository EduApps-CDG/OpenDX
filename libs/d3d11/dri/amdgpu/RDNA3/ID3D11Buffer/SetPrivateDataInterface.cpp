// OpenDX DRI stub generator SHA-256: 50a6d5acbea944233f69b6b9bf994974a749d36ee75c4e19dd888738acbd988d
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11Buffer::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11BufferStub::SetPrivateDataInterface(::ID3D11Buffer& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11BufferStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
