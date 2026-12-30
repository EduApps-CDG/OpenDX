// OpenDX DRI stub generator SHA-256: 6d3856798bdf1bc06fae537f1e2b8ef21ec050c0d0e9f186559d3e83a5bcb9b7
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3DSurface9::UnlockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DSurface9Stub::UnlockRect(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3DSurface9Stub::UnlockRect(receiver);
}

} // namespace odx::dri::d3d9::xe::XeLpg
