// OpenDX DRI stub generator SHA-256: 68af736697372fee658675fea7e380c16f6081dd04b14b5e2f84f59c866852de
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DDevice9::SetSamplerState to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetSamplerState(::odx::dri::NativeCall<HRESULT> native, unsigned long sampler, D3DSAMPLERSTATETYPE state, unsigned long value) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DDevice9Stub::SetSamplerState(native, sampler, state, value);
}

} // namespace odx::dri::d3d9::xe::Xe2
