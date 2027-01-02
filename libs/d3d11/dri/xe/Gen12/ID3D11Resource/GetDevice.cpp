// OpenDX DRI stub generator SHA-256: e8bf902c434cef585308719dad8886de9c0fa789f3bb5f64c0be4cd4fb428289
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11Resource::GetDevice. */
void WINAPI ID3D11ResourceStub::GetDevice(::ID3D11Resource& receiver, ID3D11Device ** ppDevice) {
    return ::odx::dri::d3d11::native::Access::ID3D11Resource_GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::Gen12
