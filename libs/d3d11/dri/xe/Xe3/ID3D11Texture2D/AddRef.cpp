// OpenDX DRI stub generator SHA-256: 201c7503174f46a64500d01b0637f11bd5bb0a67b744aae50938993766c4e117
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11Texture2D::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::AddRef(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11Texture2DStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3
