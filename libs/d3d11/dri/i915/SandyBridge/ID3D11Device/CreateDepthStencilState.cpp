// OpenDX DRI stub generator SHA-256: 95453e5fb4f253854125ee13a2b9a34200357220993656915049718be3c8c6c0
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11Device::CreateDepthStencilState. */
HRESULT WINAPI ID3D11DeviceStub::CreateDepthStencilState(::ID3D11Device& receiver, const D3D11_DEPTH_STENCIL_DESC * pDepthStencilDesc, ID3D11DepthStencilState ** ppDepthStencilState) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_CreateDepthStencilState(receiver, pDepthStencilDesc, ppDepthStencilState);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
