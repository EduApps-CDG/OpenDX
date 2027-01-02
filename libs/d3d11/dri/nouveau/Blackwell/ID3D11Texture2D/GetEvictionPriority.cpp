// OpenDX DRI stub generator SHA-256: 7e4284f5ddd39f7550c6ddab571166868ad611031a7520e515de9ac9be9c71cd
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11Texture2D::GetEvictionPriority to the previous GPU generation. */
unsigned int WINAPI ID3D11Texture2DStub::GetEvictionPriority(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11Texture2DStub::GetEvictionPriority(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
