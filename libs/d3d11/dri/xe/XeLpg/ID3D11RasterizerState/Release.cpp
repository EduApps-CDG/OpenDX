// OpenDX DRI stub generator SHA-256: 2577f2fe1e4a247478acb56331638575e6397023e86993784e450a8fb293a267
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11RasterizerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11RasterizerStateStub::Release(::ID3D11RasterizerState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11RasterizerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpg
