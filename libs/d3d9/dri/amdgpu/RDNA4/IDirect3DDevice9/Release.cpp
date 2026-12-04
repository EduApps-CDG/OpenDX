// OpenDX DRI stub generator SHA-256: 60819b0fa1254c56fb21a55596fc65b4fa7b1ea0f52b16adf64b4ec579f983d1
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3DDevice9Stub::Release(native);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
