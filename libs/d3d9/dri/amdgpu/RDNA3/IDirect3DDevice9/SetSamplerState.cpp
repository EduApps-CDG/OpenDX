// OpenDX DRI stub generator SHA-256: a410f25c26d734fba55b04a27c52668f31d14b3366b05105a85282c2f6eda305
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3DDevice9::SetSamplerState to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetSamplerState(::IDirect3DDevice9& receiver, unsigned long sampler, D3DSAMPLERSTATETYPE state, unsigned long value) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3DDevice9Stub::SetSamplerState(receiver, sampler, state, value);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
