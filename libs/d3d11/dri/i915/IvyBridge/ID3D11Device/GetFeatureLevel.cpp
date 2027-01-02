// OpenDX DRI stub generator SHA-256: f717632032fadb1f82bc7c8d96e6f7d64180f5792c1d13a7cdd25ad715a84f1d
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11Device::GetFeatureLevel to the previous GPU generation. */
D3D_FEATURE_LEVEL WINAPI ID3D11DeviceStub::GetFeatureLevel(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceStub::GetFeatureLevel(receiver);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
