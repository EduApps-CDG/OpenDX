// OpenDX DRI stub generator SHA-256: 71a9f4ffe0d304e6761ca70c2bda6202fa213e48acf3abd20737616169c1a47b
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DeviceContext::ClearRenderTargetView to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearRenderTargetView(::ID3D11DeviceContext& receiver, ID3D11RenderTargetView * pRenderTargetView, const FLOAT * ColorRGBA) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceContextStub::ClearRenderTargetView(receiver, pRenderTargetView, ColorRGBA);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
