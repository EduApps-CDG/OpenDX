// OpenDX DRI stub generator SHA-256: 132c4714dbc6b67183ff2a99bd4f94ec3727140765ea0bde4bfa3ff4ecd72964
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3DDevice9::SetTexture to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTexture(::IDirect3DDevice9& receiver, unsigned long sampler, IDirect3DBaseTexture9 * texture) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3DDevice9Stub::SetTexture(receiver, sampler, texture);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
