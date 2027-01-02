// OpenDX DRI stub generator SHA-256: 51b98e45ad5082bd05d64f1e30451056eec829a1a4225ecfd1cbc58cfe6f3e28
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DeviceContext::RSSetScissorRects. */
void WINAPI ID3D11DeviceContextStub::RSSetScissorRects(::ID3D11DeviceContext& receiver, unsigned int NumRects, const D3D11_RECT * pRects) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_RSSetScissorRects(receiver, NumRects, pRects);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
