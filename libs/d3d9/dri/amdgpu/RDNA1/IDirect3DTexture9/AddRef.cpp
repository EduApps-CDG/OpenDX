// OpenDX DRI stub generator SHA-256: 2d000d70b6ec13dd2dbbd7df1cbd84719ce75d4714c53d9af630f26545de6c7d
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA1 {

/** Delegates IDirect3DTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::IDirect3DTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::VEGA6::IDirect3DTexture9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA1
