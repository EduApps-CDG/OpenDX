// OpenDX DRI stub generator SHA-256: ba7c35cf6ab720a91988f2d56cb07f336a75952f4cfe03acb7493473820062f0
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA1 {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::VEGA6::IDirect3DDevice9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA1
