// OpenDX DRI stub generator SHA-256: 927691882d94d7a1b93b3d4c454c03fc30d7ced63ee3993efb4c246aeb6346de
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11Texture2D::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::AddRef(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11Texture2DStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
