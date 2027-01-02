// OpenDX DRI stub generator SHA-256: bebd472f67784a847d1f4a6dcf93167474c0dd00d7c051267edf0ba8d2076259
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11View::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::AddRef(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11ViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3p
