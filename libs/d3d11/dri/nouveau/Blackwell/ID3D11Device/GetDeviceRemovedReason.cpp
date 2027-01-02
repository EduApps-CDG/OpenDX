// OpenDX DRI stub generator SHA-256: 612685e0e21f6ef873307ad6c8316ad312029f89a26f745c39560a1889fa7e33
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11Device::GetDeviceRemovedReason to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::GetDeviceRemovedReason(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceStub::GetDeviceRemovedReason(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
