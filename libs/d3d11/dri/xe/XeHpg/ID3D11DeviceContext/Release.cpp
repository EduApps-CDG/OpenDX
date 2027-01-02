// OpenDX DRI stub generator SHA-256: b719992ec18b8c490270127bd503af590f3a4685c220e6ca5ed36558d1ec05db
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DeviceContext::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::Release(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceContextStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpg
