// OpenDX DRI stub generator SHA-256: 23b69d80e5b8dbce97734e75d34569d805852c8fcdc8ed5e0062c2eebf683390
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3D9Stub::Release(native);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
