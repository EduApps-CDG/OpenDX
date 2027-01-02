// OpenDX DRI stub generator SHA-256: b10a139662efed377e6d29a05c4bd38aea25c2c66347e9f69abb44b473bfb04a
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11RasterizerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11RasterizerStateStub::Release(::ID3D11RasterizerState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11RasterizerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
