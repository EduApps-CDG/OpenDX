// OpenDX DRI stub generator SHA-256: 4b3e197484cab3c7fe81429fd56204e8ea6f95dd638c222f340cb7d5e6b2ddb0
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Delegates IDirect3DPixelShader9::GetDevice to the previous GPU generation. */
HRESULT WINAPI IDirect3DPixelShader9Stub::GetDevice(::IDirect3DPixelShader9& receiver, IDirect3DDevice9 ** device) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA1::IDirect3DPixelShader9Stub::GetDevice(receiver, device);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
