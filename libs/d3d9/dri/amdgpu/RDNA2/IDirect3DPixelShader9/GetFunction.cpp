// OpenDX DRI stub generator SHA-256: 74d614c9a4797988cf5ee3d226e5285fbaefdbe79d5215d2fb093ccf957ebd4d
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Delegates IDirect3DPixelShader9::GetFunction to the previous GPU generation. */
HRESULT WINAPI IDirect3DPixelShader9Stub::GetFunction(::IDirect3DPixelShader9& receiver, void * data, unsigned int * size) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA1::IDirect3DPixelShader9Stub::GetFunction(receiver, data, size);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
