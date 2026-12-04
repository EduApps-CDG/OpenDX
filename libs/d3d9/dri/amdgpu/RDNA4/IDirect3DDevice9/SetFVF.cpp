// OpenDX DRI stub generator SHA-256: 8f09408290faea8a9ac404480c9975ef719b4616a533c1e9ee70f42db0a0a808
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3DDevice9::SetFVF to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetFVF(::IDirect3DDevice9& receiver, unsigned long format) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3DDevice9Stub::SetFVF(receiver, format);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
