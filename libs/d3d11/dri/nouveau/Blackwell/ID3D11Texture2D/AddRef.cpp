// OpenDX DRI stub generator SHA-256: 351d9c90564aa0e1b12dfe480cd4151ff033f2b62278f8af9580704814336aba
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11Texture2D::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::AddRef(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11Texture2DStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
