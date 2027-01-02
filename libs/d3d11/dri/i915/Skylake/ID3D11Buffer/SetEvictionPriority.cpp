// OpenDX DRI stub generator SHA-256: 5c865aa913593e799e0fcd5a6a1d0805c473146ee36f6548dd60365a7f078dd5
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11Buffer::SetEvictionPriority to the previous GPU generation. */
void WINAPI ID3D11BufferStub::SetEvictionPriority(::ID3D11Buffer& receiver, unsigned int EvictionPriority) { //@stub
    ::odx::dri::d3d11::i915::Broadwell::ID3D11BufferStub::SetEvictionPriority(receiver, EvictionPriority);
}

} // namespace odx::dri::d3d11::i915::Skylake
