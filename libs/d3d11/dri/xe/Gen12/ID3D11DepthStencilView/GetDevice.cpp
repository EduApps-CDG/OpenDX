// OpenDX DRI stub generator SHA-256: 8ba700f80b4f42f381b89e3ff505b6e608d464fc1c523d5c3de07d0b86ea3039
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DepthStencilView::GetDevice. */
void WINAPI ID3D11DepthStencilViewStub::GetDevice(::ID3D11DepthStencilView& receiver, ID3D11Device ** ppDevice) {
    return ::odx::dri::d3d11::native::Access::ID3D11DepthStencilView_GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::Gen12
