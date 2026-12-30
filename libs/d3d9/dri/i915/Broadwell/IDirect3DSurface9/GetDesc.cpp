// OpenDX DRI stub generator SHA-256: 7a3846fb1c0918f35a64de647871e4758004d9202a4e4d665b5178ec6f3120b3
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3DSurface9::GetDesc to the previous GPU generation. */
HRESULT WINAPI IDirect3DSurface9Stub::GetDesc(::IDirect3DSurface9& receiver, D3DSURFACE_DESC * description) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3DSurface9Stub::GetDesc(receiver, description);
}

} // namespace odx::dri::d3d9::i915::Broadwell
