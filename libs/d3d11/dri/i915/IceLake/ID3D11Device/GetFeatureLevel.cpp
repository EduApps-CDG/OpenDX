// OpenDX DRI stub generator SHA-256: d09293fce639370e16a31272b20dc1246e258e3472012e9e3241e7078cc8833c
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11Device::GetFeatureLevel to the previous GPU generation. */
D3D_FEATURE_LEVEL WINAPI ID3D11DeviceStub::GetFeatureLevel(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceStub::GetFeatureLevel(receiver);
}

} // namespace odx::dri::d3d11::i915::IceLake
