// OpenDX DRI stub generator SHA-256: 78a825d65ed3210db728eb22023dca1f222a712a7c09a084296e13f21c17716b
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11Device::GetFeatureLevel to the previous GPU generation. */
D3D_FEATURE_LEVEL WINAPI ID3D11DeviceStub::GetFeatureLevel(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceStub::GetFeatureLevel(receiver);
}

} // namespace odx::dri::d3d11::i915::Haswell
