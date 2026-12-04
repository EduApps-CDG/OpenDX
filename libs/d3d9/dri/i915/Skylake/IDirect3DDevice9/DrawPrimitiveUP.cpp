// OpenDX DRI stub generator SHA-256: d0e42e70bf70411f3e39d14de673fde8e20e344f7b3112f850d839e8fea95e22
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DDevice9::DrawPrimitiveUP to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::DrawPrimitiveUP(::odx::dri::NativeCall<HRESULT> native, D3DPRIMITIVETYPE type, unsigned int primitiveCount, const void * vertices, unsigned int stride) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DDevice9Stub::DrawPrimitiveUP(native, type, primitiveCount, vertices, stride);
}

} // namespace odx::dri::d3d9::i915::Skylake
