// OpenDX DRI stub generator SHA-256: 3e7eaca67d8a0000d948996509753b261178fe36a7d201a51aa664df6e5860db
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3DDevice9::EndScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3DDevice9Stub::EndScene(native);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
