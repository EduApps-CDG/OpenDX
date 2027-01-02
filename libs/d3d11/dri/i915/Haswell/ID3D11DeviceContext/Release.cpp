// OpenDX DRI stub generator SHA-256: f1ba89de0ade252c14a8a2419061cebd93a2140f15505d9148871d24c78c12ae
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11DeviceContext::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::Release(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceContextStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Haswell
