// OpenDX DRI stub generator SHA-256: b3afb305c69fcdfb7aec696fa4b517608d0244c8950ddbb84c5cc4d9db0720e2
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3DDevice9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3DDevice9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
