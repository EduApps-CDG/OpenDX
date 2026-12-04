// OpenDX DRI stub generator SHA-256: e0aba3a312c29177a6da36dcbe1a4d8fb0b3271f05a0937aa9e8323c6b35335a
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3DDevice9::Reset to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Reset(::odx::dri::NativeCall<HRESULT> native, D3DPRESENT_PARAMETERS * parameters) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3DDevice9Stub::Reset(native, parameters);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
