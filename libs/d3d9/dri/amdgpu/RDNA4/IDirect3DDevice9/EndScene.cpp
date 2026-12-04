// OpenDX DRI stub generator SHA-256: 1e16e573d14c0447f89a77997de2870386fe0e18f5070b25d49e03df7b63c280
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3DDevice9::EndScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3DDevice9Stub::EndScene(native);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
