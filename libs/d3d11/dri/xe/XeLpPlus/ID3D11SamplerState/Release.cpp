// OpenDX DRI stub generator SHA-256: 144ff14a1ffe065565224c5756a482eb218c49006f69f15b85c9a3e626d0dd3d
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11SamplerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::Release(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11SamplerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
