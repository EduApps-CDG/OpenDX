// OpenDX DRI stub generator SHA-256: 6b975a09861c463f3057838be3ab136ed192494d06e8d4a337891e715d1338be
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DDevice9::SetSamplerState to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetSamplerState(::IDirect3DDevice9& receiver, unsigned long sampler, D3DSAMPLERSTATETYPE state, unsigned long value) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DDevice9Stub::SetSamplerState(receiver, sampler, state, value);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
