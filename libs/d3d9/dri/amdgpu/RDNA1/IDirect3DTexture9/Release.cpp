// OpenDX DRI stub generator SHA-256: c2f7e7af43c4b4e4a091e82cf7ba814495d37b1b1d38bd137629e1584ee9ff65
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA1 {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::IDirect3DTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::VEGA6::IDirect3DTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA1
