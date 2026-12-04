// OpenDX DRI stub generator SHA-256: 37658fa924ccdf1e8669ef6985fb7ad3af27b643455b24bd399952e3fe4eb7eb
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3DDevice9::BeginScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3DDevice9Stub::BeginScene(native);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
