// OpenDX DRI stub generator SHA-256: cf28b0906c826dbae4669fba310340bef1ad3bbdd8c53db7f6f3bfd6e6a7f28c
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11Texture2D::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::AddRef(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11Texture2DStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::CannonLake
