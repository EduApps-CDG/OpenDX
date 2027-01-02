// OpenDX DRI stub generator SHA-256: 7251be04bf4a8415d77429f7b273349199fbb68b8efbd2b5f780bb8d635aa4a8
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11Device::GetDeviceRemovedReason to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::GetDeviceRemovedReason(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceStub::GetDeviceRemovedReason(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
