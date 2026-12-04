// OpenDX DRI stub generator SHA-256: c4cd517cf6360e0c37744295a145ab6db95525be22188343a841e1821504ef5d
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DDevice9::DrawPrimitiveUP to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::DrawPrimitiveUP(::IDirect3DDevice9& receiver, D3DPRIMITIVETYPE type, unsigned int primitiveCount, const void * vertices, unsigned int stride) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DDevice9Stub::DrawPrimitiveUP(receiver, type, primitiveCount, vertices, stride);
}

} // namespace odx::dri::d3d9::i915::Haswell
