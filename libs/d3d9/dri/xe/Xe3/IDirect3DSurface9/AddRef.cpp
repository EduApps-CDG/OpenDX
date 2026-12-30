// OpenDX DRI stub generator SHA-256: 3950a8e1be6b60d55ffcd96d2246e1d72494c91af889feb13b98752b5c265796
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3DSurface9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::AddRef(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3DSurface9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe3
