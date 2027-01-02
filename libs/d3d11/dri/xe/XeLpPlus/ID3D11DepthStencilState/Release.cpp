// OpenDX DRI stub generator SHA-256: cde733e400dcc39fb60955ea7df12a346242fb7ba1298525969841fecebb1267
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11DepthStencilState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilStateStub::Release(::ID3D11DepthStencilState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11DepthStencilStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
