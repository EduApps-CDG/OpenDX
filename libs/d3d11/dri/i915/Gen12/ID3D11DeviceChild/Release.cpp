// OpenDX DRI stub generator SHA-256: d7ae94750a6f1f0609399671aafd4cca3f3d70b28e5502a30bb2f86c47d5107f
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11DeviceChild::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::Release(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11DeviceChildStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Gen12
