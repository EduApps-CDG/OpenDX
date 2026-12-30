// OpenDX DRI stub generator SHA-256: 22ef70bf7d1d341a88a2382ecb23ce8e2f6ac1ae2fa31c1ad8198981c5a31132
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3DSurface9::GetDesc to the previous GPU generation. */
HRESULT WINAPI IDirect3DSurface9Stub::GetDesc(::IDirect3DSurface9& receiver, D3DSURFACE_DESC * description) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3DSurface9Stub::GetDesc(receiver, description);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
