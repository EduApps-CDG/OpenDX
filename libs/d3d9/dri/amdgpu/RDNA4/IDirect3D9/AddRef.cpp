// OpenDX DRI stub generator SHA-256: de61fa2fd9539ba87d04dd049dce11fff81104c0a580b46ca9f36388cdcedbae
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3D9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
