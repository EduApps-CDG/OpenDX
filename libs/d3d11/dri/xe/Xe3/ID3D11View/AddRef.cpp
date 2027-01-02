// OpenDX DRI stub generator SHA-256: 6466c79daf54db67f5a317f986e7f1ff08897ba5f58ab8be633febd7976195d8
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11View::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::AddRef(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11ViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3
