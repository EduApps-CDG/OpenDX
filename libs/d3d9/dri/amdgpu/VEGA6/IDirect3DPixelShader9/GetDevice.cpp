// OpenDX DRI stub generator SHA-256: 0c63a8aacd52123ca78ca238cdac412ebbbaec23fe9412070a733a763ae2e6c1
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Reports an unimplemented IDirect3DPixelShader9::GetDevice and returns a safe fallback. */
HRESULT WINAPI IDirect3DPixelShader9Stub::GetDevice(::IDirect3DPixelShader9& receiver, IDirect3DDevice9 ** device) { //@stub
    std::fputs("Method IDirect3DPixelShader9::GetDevice not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (device) *device = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
