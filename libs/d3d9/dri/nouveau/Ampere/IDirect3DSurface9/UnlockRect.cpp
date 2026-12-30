// OpenDX DRI stub generator SHA-256: fc6f2951fcccca6eb37b5b8cb8c6439a752d1677f2af8b584c5f8a98e31211ef
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3DSurface9::UnlockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DSurface9Stub::UnlockRect(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3DSurface9Stub::UnlockRect(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
