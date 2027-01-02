// OpenDX DRI stub generator SHA-256: 3239e22683ce2e415464514a90664e9ca2efea7e3a7b65460adbf9014f1a3e42
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DepthStencilView::Release. */
unsigned long WINAPI ID3D11DepthStencilViewStub::Release(::ID3D11DepthStencilView& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DepthStencilView_Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
