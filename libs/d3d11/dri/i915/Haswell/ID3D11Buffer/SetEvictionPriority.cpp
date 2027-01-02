// OpenDX DRI stub generator SHA-256: 589672240fdb47a28c921fb1b4460bf61454b7b5b6a5784c163a39bc76ec415e
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11Buffer::SetEvictionPriority to the previous GPU generation. */
void WINAPI ID3D11BufferStub::SetEvictionPriority(::ID3D11Buffer& receiver, unsigned int EvictionPriority) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11BufferStub::SetEvictionPriority(receiver, EvictionPriority);
}

} // namespace odx::dri::d3d11::i915::Haswell
