// OpenDX DRI stub generator SHA-256: 81187024089281dc6c08756222031e28a5fd7f165123f72b724b629db9e9864e
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11Texture2D::GetEvictionPriority to the previous GPU generation. */
unsigned int WINAPI ID3D11Texture2DStub::GetEvictionPriority(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11Texture2DStub::GetEvictionPriority(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpg
