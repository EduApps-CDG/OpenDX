// OpenDX DRI stub generator SHA-256: 04b8758bbc2ab920d77b009ea664665141a027a460d87290470c2f4df5874766
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3DDevice9::DrawPrimitiveUP to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::DrawPrimitiveUP(::odx::dri::NativeCall<HRESULT> native, D3DPRIMITIVETYPE type, unsigned int primitiveCount, const void * vertices, unsigned int stride) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3DDevice9Stub::DrawPrimitiveUP(native, type, primitiveCount, vertices, stride);
}

} // namespace odx::dri::d3d9::xe::Xe3
