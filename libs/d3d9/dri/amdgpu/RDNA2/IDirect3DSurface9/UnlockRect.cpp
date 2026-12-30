// OpenDX DRI stub generator SHA-256: a4bfa9facf6ccdc778ad11c90c1f82f6052ad5322bc9fbdf61e3a0c738565dc1
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Delegates IDirect3DSurface9::UnlockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DSurface9Stub::UnlockRect(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA1::IDirect3DSurface9Stub::UnlockRect(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
