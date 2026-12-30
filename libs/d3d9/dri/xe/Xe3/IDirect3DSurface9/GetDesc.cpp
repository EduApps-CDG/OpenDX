// OpenDX DRI stub generator SHA-256: 96956737123fef54d650ee351269e14f209db93ff3950fa62e0f68798f3f5249
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3DSurface9::GetDesc to the previous GPU generation. */
HRESULT WINAPI IDirect3DSurface9Stub::GetDesc(::IDirect3DSurface9& receiver, D3DSURFACE_DESC * description) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3DSurface9Stub::GetDesc(receiver, description);
}

} // namespace odx::dri::d3d9::xe::Xe3
