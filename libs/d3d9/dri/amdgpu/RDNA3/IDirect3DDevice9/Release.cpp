// OpenDX DRI stub generator SHA-256: 226460f885259a123ff30c3b4958841c49783e3b185a3865889e1c54e1d2e3aa
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3DDevice9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
