// OpenDX DRI stub generator SHA-256: 6ceec947c5e8ad47d1ee6474f89be81a0f92cbffc7cf7e6bc9c9e663c666b633
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11Buffer::GetType to the previous GPU generation. */
void WINAPI ID3D11BufferStub::GetType(::ID3D11Buffer& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) { //@stub
    ::odx::dri::d3d11::xe::XeLpPlus::ID3D11BufferStub::GetType(receiver, pResourceDimension);
}

} // namespace odx::dri::d3d11::xe::XeHpg
