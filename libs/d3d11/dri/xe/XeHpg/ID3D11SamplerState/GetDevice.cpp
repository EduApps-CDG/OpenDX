// OpenDX DRI stub generator SHA-256: 1520a3f0d9b07cd2d62ab0a1b11de3dfe190c0d13eff227d11f45dd00df76433
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11SamplerState::GetDevice to the previous GPU generation. */
void WINAPI ID3D11SamplerStateStub::GetDevice(::ID3D11SamplerState& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::xe::XeLpPlus::ID3D11SamplerStateStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::XeHpg
