// OpenDX DRI stub generator SHA-256: 38e1f999a0ec515bd202aefc78fde15d9863cd84190845792cc7322cc071a390
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3DTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3DTexture9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
