// OpenDX DRI stub generator SHA-256: 74ae918e50273ddd30161b1216dd1c05bb9d1a735c2e074fe2ca8fb65d69dd12
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11Texture2D::GetEvictionPriority to the previous GPU generation. */
unsigned int WINAPI ID3D11Texture2DStub::GetEvictionPriority(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11Texture2DStub::GetEvictionPriority(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
