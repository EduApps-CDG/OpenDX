// OpenDX DRI stub generator SHA-256: 93ffb431b062159677dafd0516b39c59b7a73453a87033f076fb7a471bf41a57
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Reports an unimplemented IDirect3DTexture9::QueryInterface and returns a safe fallback. */
HRESULT IDirect3DTexture9Stub::QueryInterface(::IDirect3DTexture9& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    std::fputs("Method IDirect3DTexture9::QueryInterface not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg1) *stubArg1 = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
