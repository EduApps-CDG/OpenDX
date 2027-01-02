// OpenDX DRI stub generator SHA-256: 84c46ad4fbcc525e8eb6a1993fd86fbd8ae9642676d9391d3c070cf54bd36ccc
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DepthStencilState::GetDevice to the previous GPU generation. */
void WINAPI ID3D11DepthStencilStateStub::GetDevice(::ID3D11DepthStencilState& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::Broadwell::ID3D11DepthStencilStateStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::Skylake
