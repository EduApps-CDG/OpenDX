// OpenDX DRI stub generator SHA-256: 61a091d7f16de2a6ca0897d692f1ea15315c211926082e5828b56c8f49b1ac3f
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DeviceContext::ClearRenderTargetView to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearRenderTargetView(::ID3D11DeviceContext& receiver, ID3D11RenderTargetView * pRenderTargetView, const FLOAT * ColorRGBA) { //@stub
    ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceContextStub::ClearRenderTargetView(receiver, pRenderTargetView, ColorRGBA);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
