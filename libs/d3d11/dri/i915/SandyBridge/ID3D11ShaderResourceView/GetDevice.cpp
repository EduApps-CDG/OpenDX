// OpenDX DRI stub generator SHA-256: 068acad1fe89bedfc95783bd13e3f826f26d22bf50e028dd573d69c23e03bd1e
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11ShaderResourceView::GetDevice. */
void WINAPI ID3D11ShaderResourceViewStub::GetDevice(::ID3D11ShaderResourceView& receiver, ID3D11Device ** ppDevice) {
    return ::odx::dri::d3d11::native::Access::ID3D11ShaderResourceView_GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
