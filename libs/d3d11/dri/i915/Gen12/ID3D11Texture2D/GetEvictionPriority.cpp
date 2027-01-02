// OpenDX DRI stub generator SHA-256: 7e1d0cc9493b35fd0f6a4c9775f4d69a8b27bd2c9059109cd89e6535a310426d
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11Texture2D::GetEvictionPriority to the previous GPU generation. */
unsigned int WINAPI ID3D11Texture2DStub::GetEvictionPriority(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11Texture2DStub::GetEvictionPriority(receiver);
}

} // namespace odx::dri::d3d11::i915::Gen12
