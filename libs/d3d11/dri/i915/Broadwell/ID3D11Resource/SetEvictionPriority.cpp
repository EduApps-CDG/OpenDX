// OpenDX DRI stub generator SHA-256: 57f96580c658c0753a91ea2fe8449bd14455921a879d88cea0cf6bdcc84ea0b5
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11Resource::SetEvictionPriority to the previous GPU generation. */
void WINAPI ID3D11ResourceStub::SetEvictionPriority(::ID3D11Resource& receiver, unsigned int EvictionPriority) { //@stub
    ::odx::dri::d3d11::i915::Haswell::ID3D11ResourceStub::SetEvictionPriority(receiver, EvictionPriority);
}

} // namespace odx::dri::d3d11::i915::Broadwell
