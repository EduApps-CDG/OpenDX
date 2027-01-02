// OpenDX DRI stub generator SHA-256: cf9bcb46ebb50f52d9a86baee77bc492ab3dd430b2cc8450768477b5f23c71e2
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::Release(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe2
