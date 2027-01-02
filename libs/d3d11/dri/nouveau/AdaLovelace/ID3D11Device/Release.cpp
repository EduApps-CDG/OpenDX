// OpenDX DRI stub generator SHA-256: 96107d8e9332bcc628abcd6f121f1333a19ee71961cbcc785ae093fa34729e0f
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::Release(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
