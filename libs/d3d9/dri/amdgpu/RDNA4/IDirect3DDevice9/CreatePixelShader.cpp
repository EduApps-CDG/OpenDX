// OpenDX DRI stub generator SHA-256: 68ba64966aab7c3f4b2b46163b9d9aea45eb21648aa79f5cbc8b5e9dac302b66
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3DDevice9::CreatePixelShader to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::CreatePixelShader(::IDirect3DDevice9& receiver, const unsigned long * tokens, IDirect3DPixelShader9 ** shader) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3DDevice9Stub::CreatePixelShader(receiver, tokens, shader);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
