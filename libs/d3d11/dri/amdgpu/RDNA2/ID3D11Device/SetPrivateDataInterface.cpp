// OpenDX DRI stub generator SHA-256: aa0b475e36fcfc06487b974100449c11231b26ed3bfee6ab6ec473fbadc9022b
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11Device::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::SetPrivateDataInterface(::ID3D11Device& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
