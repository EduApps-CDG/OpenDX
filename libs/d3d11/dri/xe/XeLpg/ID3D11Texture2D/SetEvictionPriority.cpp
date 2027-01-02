// OpenDX DRI stub generator SHA-256: b48d60c05943a1a317577b3fbbb1cb20f870963ee5c98b50b82b4e0ecb1d3eb1
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11Texture2D::SetEvictionPriority to the previous GPU generation. */
void WINAPI ID3D11Texture2DStub::SetEvictionPriority(::ID3D11Texture2D& receiver, unsigned int EvictionPriority) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11Texture2DStub::SetEvictionPriority(receiver, EvictionPriority);
}

} // namespace odx::dri::d3d11::xe::XeLpg
