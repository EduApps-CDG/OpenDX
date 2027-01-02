// OpenDX DRI stub generator SHA-256: 3e1516f090dc04f540d10a618f9e57793b3239a8cf37c89e46121084808cee15
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11Buffer::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::Release(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11BufferStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Haswell
