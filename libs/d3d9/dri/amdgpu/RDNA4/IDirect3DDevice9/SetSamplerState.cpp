// OpenDX DRI stub generator SHA-256: 3c9a1574b6e8b309683eec7b0c93c9c4268298f6e0bd17bedd18fc60ff9192cc
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3DDevice9::SetSamplerState to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetSamplerState(::odx::dri::NativeCall<HRESULT> native, unsigned long sampler, D3DSAMPLERSTATETYPE state, unsigned long value) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3DDevice9Stub::SetSamplerState(native, sampler, state, value);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
