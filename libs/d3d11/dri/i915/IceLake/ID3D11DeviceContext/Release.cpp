// OpenDX DRI stub generator SHA-256: c31e61e1c15938da56af5e7fa31315568ead3ac3717fc02e45dfc877687e0073
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11DeviceContext::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::Release(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceContextStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::IceLake
