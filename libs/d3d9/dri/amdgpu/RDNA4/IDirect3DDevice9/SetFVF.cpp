// OpenDX DRI stub generator SHA-256: be5b58d021d6cfe9777a1333f6c84791860028d86109477a1ae3467ad5d6bb9f
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3DDevice9::SetFVF to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetFVF(::odx::dri::NativeCall<HRESULT> native, unsigned long format) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3DDevice9Stub::SetFVF(native, format);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
