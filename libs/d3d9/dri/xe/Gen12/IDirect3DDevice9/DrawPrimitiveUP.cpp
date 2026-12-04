// OpenDX DRI stub generator SHA-256: 3d18b338589551385d9d5f314002ed81dc9cbfe64ef8536bd57da100b82b34f0
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::xe::Gen12 {

/** Uses the shared native implementation of IDirect3DDevice9::DrawPrimitiveUP. */
HRESULT WINAPI IDirect3DDevice9Stub::DrawPrimitiveUP(::IDirect3DDevice9& receiver, D3DPRIMITIVETYPE type, unsigned int primitiveCount, const void * vertices, unsigned int stride) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_DrawPrimitiveUP(receiver, type, primitiveCount, vertices, stride);
}

} // namespace odx::dri::d3d9::xe::Gen12
