// OpenDX DRI stub generator SHA-256: fe459a31e902f2d1680b2e507b7dfeae7d7e5e608edb7e77d4743e99ae1e9c03
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11Device::GetDeviceRemovedReason to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::GetDeviceRemovedReason(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceStub::GetDeviceRemovedReason(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3
