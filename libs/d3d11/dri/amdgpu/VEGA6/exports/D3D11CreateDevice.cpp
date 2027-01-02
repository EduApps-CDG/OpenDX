// OpenDX DRI stub generator SHA-256: 7f16c49cd016ae3b5a5b599976eeec25afdf83e175f52b4b16146c7910380efc
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented D3D11CreateDevice and returns a safe fallback. */
HRESULT WINAPI D3D11CreateDevice(IDXGIAdapter * stubArg0, D3D_DRIVER_TYPE stubArg1, HMODULE stubArg2, unsigned int stubArg3, const D3D_FEATURE_LEVEL * stubArg4, unsigned int stubArg5, unsigned int stubArg6, ID3D11Device ** stubArg7, D3D_FEATURE_LEVEL * stubArg8, ID3D11DeviceContext ** stubArg9) { //@stub
    std::fputs("Method D3D11CreateDevice not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg7) *stubArg7 = nullptr;
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg9) *stubArg9 = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
