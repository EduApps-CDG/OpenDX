// OpenDX DRI stub generator SHA-256: 0cba571a00e2c0142479c2eb73379204f36e63070bcd1fca499a01c62c79d054
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DSurface9::GetDesc to the previous GPU generation. */
HRESULT WINAPI IDirect3DSurface9Stub::GetDesc(::IDirect3DSurface9& receiver, D3DSURFACE_DESC * description) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DSurface9Stub::GetDesc(receiver, description);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
