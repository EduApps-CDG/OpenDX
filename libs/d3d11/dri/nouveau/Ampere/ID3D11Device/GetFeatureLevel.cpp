// OpenDX DRI stub generator SHA-256: 1227d8685f07b38d616c3a0970485dfcc8f5b1535446543a7f4625da27d19bcf
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11Device::GetFeatureLevel to the previous GPU generation. */
D3D_FEATURE_LEVEL WINAPI ID3D11DeviceStub::GetFeatureLevel(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceStub::GetFeatureLevel(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
