// OpenDX DRI stub generator SHA-256: d36ee1b91ce79a7a2b0e6015f1acbc421ad1d325f8e045fa2ca7d1c202df00b6
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::RSGetState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::RSGetState(::ID3D11DeviceContext& receiver, ID3D11RasterizerState ** ppRasterizerState) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::RSGetState(receiver, ppRasterizerState);
}

} // namespace odx::dri::d3d11::xe::XeLpg
