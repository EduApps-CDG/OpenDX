// OpenDX DRI stub generator SHA-256: 5385008b6588a8ec26af55192f7ac4f9c6824f7f355ab077586749fdc1367cf1
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11Buffer::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::AddRef(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11BufferStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3p
