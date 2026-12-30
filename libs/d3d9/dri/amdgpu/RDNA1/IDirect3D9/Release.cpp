// OpenDX DRI stub generator SHA-256: b51e648c6ecc94aa1cd3456b5ddd6257b714d3ee5a8f3ca1dad8204687676fc0
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA1 {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::VEGA6::IDirect3D9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA1
