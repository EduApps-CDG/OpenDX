// OpenDX DRI stub generator SHA-256: 8131c892e489c440d4b78ae4ddf2722eab45a8cbd193e535d0d67223c9b4ffcb
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::i915::SandyBridge {

/** Uses the shared native implementation of IDirect3DDevice9::SetTransform. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTransform(::IDirect3DDevice9& receiver, D3DTRANSFORMSTATETYPE state, const D3DMATRIX * matrix) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_SetTransform(receiver, state, matrix);
}

} // namespace odx::dri::d3d9::i915::SandyBridge
