// OpenDX DRI stub generator SHA-256: 54f1cc8b4630cb2d8989dd307abd79dddd8389e1c3a5dbc8cc2a72abbf77f24b
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DeviceContext::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::Release(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceContextStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3p
