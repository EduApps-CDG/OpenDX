// OpenDX DRI stub generator SHA-256: f841a4d08127e7da55bcb34109a67b22d595cae8193d8b9d3b30fb6dea93e791
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11ShaderResourceView::GetDevice. */
void WINAPI ID3D11ShaderResourceViewStub::GetDevice(::ID3D11ShaderResourceView& receiver, ID3D11Device ** ppDevice) {
    return ::odx::dri::d3d11::native::Access::ID3D11ShaderResourceView_GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::nouveau::Turing
