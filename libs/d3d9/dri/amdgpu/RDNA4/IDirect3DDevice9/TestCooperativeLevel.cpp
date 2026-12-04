// OpenDX DRI stub generator SHA-256: 2d15c9722842575c52040304135825ab688f9bb0bee0f0c4f81a34d07cc1984f
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3DDevice9::TestCooperativeLevel to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::TestCooperativeLevel(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3DDevice9Stub::TestCooperativeLevel(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
