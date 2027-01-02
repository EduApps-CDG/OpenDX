// OpenDX DRI stub generator SHA-256: 883bcdde887bca4a1aec6e819d6d9b8b21ee8e79dd5f3d58a172c811f56ee6a0
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11RasterizerState::GetDevice to the previous GPU generation. */
void WINAPI ID3D11RasterizerStateStub::GetDevice(::ID3D11RasterizerState& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::xe::Xe2::ID3D11RasterizerStateStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::Xe3
