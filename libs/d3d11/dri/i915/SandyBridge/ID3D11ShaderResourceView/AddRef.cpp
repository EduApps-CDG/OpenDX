// OpenDX DRI stub generator SHA-256: 5852284b37b914c5099db832883c85a7ab89cced41696dcc1e18ac5e377a5d42
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11ShaderResourceView::AddRef. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::AddRef(::ID3D11ShaderResourceView& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11ShaderResourceView_AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
