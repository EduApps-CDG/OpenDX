// OpenDX DRI stub generator SHA-256: 5c789231c48ee28ad746d21420666b972a4ef8a171bd68ede4b2f35e84107a42
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11DeviceChild::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::Release(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceChildStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3
