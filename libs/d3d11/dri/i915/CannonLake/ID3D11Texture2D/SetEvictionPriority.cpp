// OpenDX DRI stub generator SHA-256: ea2e9014fee4c43404f23b07c0b524d0ba624888ae2edc938c3bc077abfd7f77
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11Texture2D::SetEvictionPriority to the previous GPU generation. */
void WINAPI ID3D11Texture2DStub::SetEvictionPriority(::ID3D11Texture2D& receiver, unsigned int EvictionPriority) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11Texture2DStub::SetEvictionPriority(receiver, EvictionPriority);
}

} // namespace odx::dri::d3d11::i915::CannonLake
