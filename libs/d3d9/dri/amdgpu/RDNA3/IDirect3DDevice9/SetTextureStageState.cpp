// OpenDX DRI stub generator SHA-256: b2180876c8509e3b9cf4f9aabd1707b97e0d1234cc729237a8d44af1b79f54b8
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3DDevice9::SetTextureStageState to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTextureStageState(::odx::dri::NativeCall<HRESULT> native, unsigned long stage, D3DTEXTURESTAGESTATETYPE state, unsigned long value) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3DDevice9Stub::SetTextureStageState(native, stage, state, value);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
