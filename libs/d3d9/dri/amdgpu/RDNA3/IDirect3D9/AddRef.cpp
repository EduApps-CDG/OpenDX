// OpenDX DRI stub generator SHA-256: 7ee3bb82ff522a1b74edb5576f990f39a67c2e3e5f2e5fb7da692e15201ac1ee
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3D9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
