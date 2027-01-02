// OpenDX DRI stub generator SHA-256: e4871a3adb0e4c881e0f5766bfc99151b89cb52dc1c07d92698abce0e256387f
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11SamplerState::GetDevice to the previous GPU generation. */
void WINAPI ID3D11SamplerStateStub::GetDevice(::ID3D11SamplerState& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::xe::Xe2::ID3D11SamplerStateStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::Xe3
