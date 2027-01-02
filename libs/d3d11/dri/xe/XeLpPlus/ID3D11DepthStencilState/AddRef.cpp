// OpenDX DRI stub generator SHA-256: 39beaa17088715071b5d9b30eeeaa58efc11eedc0dbcebb2d1ea50c8b2374796
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11DepthStencilState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilStateStub::AddRef(::ID3D11DepthStencilState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11DepthStencilStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
