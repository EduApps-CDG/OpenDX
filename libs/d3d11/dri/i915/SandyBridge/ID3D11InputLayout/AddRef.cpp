// OpenDX DRI stub generator SHA-256: f38998f5a68dab1dcf89e1c8943a5b85ea92f9f2fb1647ffb3dbe0ae1a494571
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11InputLayout::AddRef. */
unsigned long WINAPI ID3D11InputLayoutStub::AddRef(::ID3D11InputLayout& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11InputLayout_AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
