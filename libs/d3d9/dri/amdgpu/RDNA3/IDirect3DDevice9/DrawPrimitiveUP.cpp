// OpenDX DRI stub generator SHA-256: 8baff0e325cb484ea087486808ec508dcebdf3441783c3d05819adafc58e5ac5
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3DDevice9::DrawPrimitiveUP to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::DrawPrimitiveUP(::odx::dri::NativeCall<HRESULT> native, D3DPRIMITIVETYPE type, unsigned int primitiveCount, const void * vertices, unsigned int stride) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3DDevice9Stub::DrawPrimitiveUP(native, type, primitiveCount, vertices, stride);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
