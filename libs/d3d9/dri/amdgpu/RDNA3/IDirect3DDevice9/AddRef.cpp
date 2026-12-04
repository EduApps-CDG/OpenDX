// OpenDX DRI stub generator SHA-256: 8d23b70026ebdfb81bc40a98bfcf14e7fc71fd1b354f4c9e9a11965fdca723f9
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3DDevice9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3DDevice9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
