// OpenDX DRI stub generator SHA-256: 447755cb3f808a9d53636a73eb1a1e2975182e4c3b1e7ebbeafe94c52dd50707
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::Release(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3p
