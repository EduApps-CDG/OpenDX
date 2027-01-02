// OpenDX DRI stub generator SHA-256: d2c87aee7a8e4ddb20b89da7310a912b238b6738b412b14b89792922865be62b
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DeviceChild::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceChildStub::SetPrivateDataInterface(::ID3D11DeviceChild& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceChildStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
