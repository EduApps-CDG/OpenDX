// OpenDX DRI stub generator SHA-256: bdfd61f6c074bb1f0156572d0536124d3d9e77a2fde5bac1f6b99c60201b6e0a
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11Texture2D::GetEvictionPriority to the previous GPU generation. */
unsigned int WINAPI ID3D11Texture2DStub::GetEvictionPriority(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11Texture2DStub::GetEvictionPriority(receiver);
}

} // namespace odx::dri::d3d11::i915::Skylake
