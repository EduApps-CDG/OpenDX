// OpenDX DRI stub generator SHA-256: dbb6cfc0991e732da3a8c58eb77833f5b2217009374f31f41a11a78309d4aba9
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3D9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
