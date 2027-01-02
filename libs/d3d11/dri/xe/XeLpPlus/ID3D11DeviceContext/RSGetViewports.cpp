// OpenDX DRI stub generator SHA-256: 611189dd9a3de4656703539e544ea0cccedc262bfb8c1ebfc5466ffab20f11e3
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11DeviceContext::RSGetViewports to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::RSGetViewports(::ID3D11DeviceContext& receiver, unsigned int * pNumViewports, D3D11_VIEWPORT * pViewports) { //@stub
    ::odx::dri::d3d11::xe::Gen12::ID3D11DeviceContextStub::RSGetViewports(receiver, pNumViewports, pViewports);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
