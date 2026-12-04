// OpenDX DRI stub generator SHA-256: 9516df562ca95022aad402a0c90ba29999e28a67f2f71022405d23371d76f487
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3DBaseTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3DBaseTexture9Stub::Release(native);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
