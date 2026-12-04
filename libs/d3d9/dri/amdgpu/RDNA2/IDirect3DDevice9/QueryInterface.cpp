// OpenDX DRI stub generator SHA-256: d29dc994bcb64f08a64ec67be48678f88b35a6b5db9df26e3d31e30adc2bf9ab
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Reports an unimplemented IDirect3DDevice9::QueryInterface and returns a safe fallback. */
HRESULT IDirect3DDevice9Stub::QueryInterface(::IDirect3DDevice9& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    std::fputs("Method IDirect3DDevice9::QueryInterface not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg1) *stubArg1 = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
