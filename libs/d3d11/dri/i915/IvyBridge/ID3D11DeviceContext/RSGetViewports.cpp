// OpenDX DRI stub generator SHA-256: e793e46471ffbca0b48e47ac99b12532631db76bde324fbdb9523728e9edcbe5
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DeviceContext::RSGetViewports to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::RSGetViewports(::ID3D11DeviceContext& receiver, unsigned int * pNumViewports, D3D11_VIEWPORT * pViewports) { //@stub
    ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceContextStub::RSGetViewports(receiver, pNumViewports, pViewports);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
