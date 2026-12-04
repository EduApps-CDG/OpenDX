// OpenDX DRI stub generator SHA-256: c479fdde225b862816ba9b302d7eaa4e022d4c1024158fc65054557aea1abd62
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3DDevice9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
