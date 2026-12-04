// OpenDX DRI stub generator SHA-256: b3d171560c13a3310a3498cb9399fefb206f4cda1ada13886543e11a1ddb9bec
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::xe::Gen12 {

/** Reports an unimplemented IDXGIFactory4::CreateSoftwareAdapter and returns a safe fallback. */
HRESULT WINAPI IDXGIFactory4Stub::CreateSoftwareAdapter(::IDXGIFactory4& receiver, void * stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    std::fputs("Method IDXGIFactory4::CreateSoftwareAdapter not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg1) *stubArg1 = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::xe::Gen12
