// OpenDX DRI stub generator SHA-256: 87594faa3cd6edeb85b9de447d10dc6bf6c31b4118f857bd3172572c933f0b7f
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DeviceContext::RSGetState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::RSGetState(::ID3D11DeviceContext& receiver, ID3D11RasterizerState ** ppRasterizerState) { //@stub
    ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceContextStub::RSGetState(receiver, ppRasterizerState);
}

} // namespace odx::dri::d3d11::xe::XeHpg
