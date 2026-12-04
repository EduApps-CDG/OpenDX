// OpenDX DRI stub generator SHA-256: 827fc03a1c60d0b64971e8c1e185a1681c8cb76f64355d874dae55f7847b62f5
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3DDevice9::SetFVF to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetFVF(::odx::dri::NativeCall<HRESULT> native, unsigned long format) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3DDevice9Stub::SetFVF(native, format);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
