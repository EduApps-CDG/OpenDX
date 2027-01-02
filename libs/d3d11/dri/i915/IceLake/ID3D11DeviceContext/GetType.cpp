// OpenDX DRI stub generator SHA-256: ac66490619aaf5d64f9eb5dca21ca0efacd5b286e2ade25c27faed5788acece9
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11DeviceContext::GetType to the previous GPU generation. */
D3D11_DEVICE_CONTEXT_TYPE WINAPI ID3D11DeviceContextStub::GetType(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceContextStub::GetType(receiver);
}

} // namespace odx::dri::d3d11::i915::IceLake
