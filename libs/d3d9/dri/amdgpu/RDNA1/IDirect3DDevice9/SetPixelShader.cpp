// OpenDX DRI stub generator SHA-256: df18cedc44eeaa1dde9ea9b82364137bfce81477c3e972ff239b5f7551eb8f7a
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA1 {

/** Delegates IDirect3DDevice9::SetPixelShader to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetPixelShader(::IDirect3DDevice9& receiver, IDirect3DPixelShader9 * shader) { //@stub
    return ::odx::dri::d3d9::amdgpu::VEGA6::IDirect3DDevice9Stub::SetPixelShader(receiver, shader);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA1
