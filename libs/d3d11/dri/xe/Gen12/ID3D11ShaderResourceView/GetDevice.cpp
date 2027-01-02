// OpenDX DRI stub generator SHA-256: 8b5fd4c50f656a117e66ab60e75df7adb82ace9b2c3acfb9b5e1f3c7f8d165a2
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11ShaderResourceView::GetDevice. */
void WINAPI ID3D11ShaderResourceViewStub::GetDevice(::ID3D11ShaderResourceView& receiver, ID3D11Device ** ppDevice) {
    return ::odx::dri::d3d11::native::Access::ID3D11ShaderResourceView_GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::Gen12
