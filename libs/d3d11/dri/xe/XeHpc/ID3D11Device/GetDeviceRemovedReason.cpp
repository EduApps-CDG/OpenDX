// OpenDX DRI stub generator SHA-256: 5ea0a2bea622fb602e1fa7596de74b49e64680fa91aaecd655752dc7050287dc
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11Device::GetDeviceRemovedReason to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::GetDeviceRemovedReason(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceStub::GetDeviceRemovedReason(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpc
