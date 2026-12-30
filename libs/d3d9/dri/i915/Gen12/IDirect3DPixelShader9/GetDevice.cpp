// OpenDX DRI stub generator SHA-256: c5478511cbc3b6ad958f62a9fbbf011576ca1e16071ddc9975dfbc1fa885f592
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3DPixelShader9::GetDevice to the previous GPU generation. */
HRESULT WINAPI IDirect3DPixelShader9Stub::GetDevice(::IDirect3DPixelShader9& receiver, IDirect3DDevice9 ** device) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3DPixelShader9Stub::GetDevice(receiver, device);
}

} // namespace odx::dri::d3d9::i915::Gen12
