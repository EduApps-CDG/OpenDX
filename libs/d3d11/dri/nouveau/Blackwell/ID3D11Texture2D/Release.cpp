// OpenDX DRI stub generator SHA-256: 0d28a99c0cebd82d93a0d54d31081d9cea82f5efe6377081f7356e2035013919
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11Texture2D::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::Release(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11Texture2DStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
