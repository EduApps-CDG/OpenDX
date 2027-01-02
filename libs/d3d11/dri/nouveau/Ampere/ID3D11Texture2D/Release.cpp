// OpenDX DRI stub generator SHA-256: b1c59d30c8c472fac559baa98e7f027d1e7c41b1478482d373f661d5c57f004d
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11Texture2D::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::Release(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11Texture2DStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
