// OpenDX DRI stub generator SHA-256: 097496f8fa6ff0583855b28f640f3bd43ffce511b1b73f6192931fc2d472eefc
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Reports an unimplemented IDirect3DTexture9::QueryInterface and returns a safe fallback. */
HRESULT IDirect3DTexture9Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    std::fputs("Method IDirect3DTexture9::QueryInterface not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg1) *stubArg1 = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
