// OpenDX DRI stub generator SHA-256: e5e437a47dbd1b4d9fa4a10be8d52679f22b99ec0399bd4c9763322f2472416d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Reports an unimplemented IDirect3DBaseTexture9::QueryInterface and returns a safe fallback. */
HRESULT IDirect3DBaseTexture9Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    std::fputs("Method IDirect3DBaseTexture9::QueryInterface not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg1) *stubArg1 = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
