// OpenDX DRI stub generator SHA-256: 5b47e4c394f6b63f87e2aa34a087a7c21d353db1008fabe3d2ef2552b9a20e39
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3DSurface9::UnlockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DSurface9Stub::UnlockRect(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3DSurface9Stub::UnlockRect(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe3p
