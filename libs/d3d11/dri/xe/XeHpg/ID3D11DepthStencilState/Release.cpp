// OpenDX DRI stub generator SHA-256: dc43283bcaf28b9ffed141a6316a114e3f5f1f767cb2401c01e2e061c126bd6b
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DepthStencilState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilStateStub::Release(::ID3D11DepthStencilState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DepthStencilStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpg
