// OpenDX DRI stub generator SHA-256: 54ff613e0729537bc196b21a7070c8b1d85d20fb6ce505aec31f729a1362dd2e
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3D9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
