// OpenDX DRI stub generator SHA-256: 272f58453a0ef56960b352832ae2edaa4df432ca68ec8bc8abe01936aab644d8
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3D9Stub::Release(native);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
