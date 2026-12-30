// OpenDX DRI stub generator SHA-256: 3bf2bed00dabca23b51d8d047b83d6e400f351bb85ea9bb9960bc5466dd82413
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Delegates IDirect3DSurface9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::AddRef(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA1::IDirect3DSurface9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
