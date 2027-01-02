// OpenDX DRI stub generator SHA-256: e3ad0534995622d674f256f869b01fe9d904e09695ce4f3838081aeaaae48c3c
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11Texture2D::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::AddRef(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11Texture2DStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
