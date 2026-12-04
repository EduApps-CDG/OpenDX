// OpenDX DRI stub generator SHA-256: 4e4c3b0385b3715a974a0fb456cc0ab7c4bf49db5c927994839ae02389d04849
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::nouveau::Turing {

/** Uses the shared native implementation of IDirect3DDevice9::DrawPrimitiveUP. */
HRESULT WINAPI IDirect3DDevice9Stub::DrawPrimitiveUP(::IDirect3DDevice9& receiver, D3DPRIMITIVETYPE type, unsigned int primitiveCount, const void * vertices, unsigned int stride) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_DrawPrimitiveUP(receiver, type, primitiveCount, vertices, stride);
}

} // namespace odx::dri::d3d9::nouveau::Turing
