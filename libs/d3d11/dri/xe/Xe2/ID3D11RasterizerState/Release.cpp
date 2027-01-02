// OpenDX DRI stub generator SHA-256: 827d3d53ff8bd3ae76f4f7abaa130b3746e4f27660348c45daa5ba35511b1046
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11RasterizerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11RasterizerStateStub::Release(::ID3D11RasterizerState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11RasterizerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe2
