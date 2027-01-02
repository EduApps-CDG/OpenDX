// OpenDX DRI stub generator SHA-256: 8189255c13fac606cbc97f34dec817f6a8ac5eebcd0c87aee76aa6900a1405ba
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DeviceContext::GetDevice to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GetDevice(::ID3D11DeviceContext& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceContextStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::XeHpg
