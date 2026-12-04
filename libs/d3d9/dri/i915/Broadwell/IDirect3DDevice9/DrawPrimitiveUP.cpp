// OpenDX DRI stub generator SHA-256: 759ec1602a4b239c6e50e647fd961680cddc60abbbfe3c6e5116ba4da25e2045
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3DDevice9::DrawPrimitiveUP to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::DrawPrimitiveUP(::odx::dri::NativeCall<HRESULT> native, D3DPRIMITIVETYPE type, unsigned int primitiveCount, const void * vertices, unsigned int stride) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3DDevice9Stub::DrawPrimitiveUP(native, type, primitiveCount, vertices, stride);
}

} // namespace odx::dri::d3d9::i915::Broadwell
