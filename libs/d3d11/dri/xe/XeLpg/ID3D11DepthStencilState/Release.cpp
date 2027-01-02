// OpenDX DRI stub generator SHA-256: 20eeb691b68710675b33527e9765002deff5dccb1e8ddc0bcfbc9a4989084438
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DepthStencilState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilStateStub::Release(::ID3D11DepthStencilState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11DepthStencilStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpg
