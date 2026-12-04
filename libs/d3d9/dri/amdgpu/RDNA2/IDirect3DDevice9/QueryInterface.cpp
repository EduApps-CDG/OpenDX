// OpenDX DRI stub generator SHA-256: 7601ee79cafd92376afae412373974c75d91a057b78a7c58e61555de835e957e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Reports an unimplemented IDirect3DDevice9::QueryInterface and returns a safe fallback. */
HRESULT IDirect3DDevice9Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    std::fputs("Method IDirect3DDevice9::QueryInterface not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg1) *stubArg1 = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
