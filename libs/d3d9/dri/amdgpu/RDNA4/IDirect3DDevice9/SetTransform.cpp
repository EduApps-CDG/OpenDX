// OpenDX DRI stub generator SHA-256: 6b8246942082c9fecbb85fb6d8ff874fa6133ce1166438bc1a4c211f71a2d2a9
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3DDevice9::SetTransform to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTransform(::IDirect3DDevice9& receiver, D3DTRANSFORMSTATETYPE state, const D3DMATRIX * matrix) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3DDevice9Stub::SetTransform(receiver, state, matrix);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
