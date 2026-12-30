// OpenDX DRI stub generator SHA-256: 315b675ea6fab1286de9ea1726eed5da76defb3a75d4182868119854ac713005
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3DPixelShader9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DPixelShader9Stub::AddRef(::IDirect3DPixelShader9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3DPixelShader9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
