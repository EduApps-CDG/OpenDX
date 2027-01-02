// OpenDX DRI stub generator SHA-256: 1597a40712e10331b759e26996030603a560bf9ba768c2ad7984470ebd691bee
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DepthStencilView::QueryInterface. */
HRESULT WINAPI ID3D11DepthStencilViewStub::QueryInterface(::ID3D11DepthStencilView& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::d3d11::native::Access::ID3D11DepthStencilView_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
