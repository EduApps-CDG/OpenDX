// OpenDX DRI stub generator SHA-256: 9ca046f3131fc97744f613adfd52c6d588c674f7892a790bd639393c0d8a6bea
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::i915::SandyBridge {

/** Uses the shared native implementation of IDirect3DDevice9::DrawPrimitiveUP. */
HRESULT WINAPI IDirect3DDevice9Stub::DrawPrimitiveUP(::IDirect3DDevice9& receiver, D3DPRIMITIVETYPE type, unsigned int primitiveCount, const void * vertices, unsigned int stride) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_DrawPrimitiveUP(receiver, type, primitiveCount, vertices, stride);
}

} // namespace odx::dri::d3d9::i915::SandyBridge
