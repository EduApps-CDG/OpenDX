// OpenDX DRI stub generator SHA-256: 0a6c1027472c4f6f2bc9a471de536ab5e5077ec511d074ee14adfb2e8c6069e6
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3DDevice9Stub::Release(native);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
