// OpenDX DRI stub generator SHA-256: 1689032c1a29a215a72d16548d0ff9fafdaa6e077c9b61bb2017c7ac23f2cc83
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA1 {

/** Delegates IDirect3DPixelShader9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DPixelShader9Stub::AddRef(::IDirect3DPixelShader9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::VEGA6::IDirect3DPixelShader9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA1
