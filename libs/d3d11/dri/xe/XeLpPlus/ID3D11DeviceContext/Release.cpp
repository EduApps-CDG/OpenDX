// OpenDX DRI stub generator SHA-256: 458309ac0fb308203f2c6a653fb987c7e76fb2d179feb5db2c7a90b84b8683ff
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11DeviceContext::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::Release(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11DeviceContextStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
