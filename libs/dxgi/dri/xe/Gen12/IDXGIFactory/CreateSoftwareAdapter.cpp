// OpenDX DRI stub generator SHA-256: 84326faecea63fc1090ff0c3d777b7569348a02808cc96e86c532fe2e2fde76d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::xe::Gen12 {

/** Reports an unimplemented IDXGIFactory::CreateSoftwareAdapter and returns a safe fallback. */
HRESULT WINAPI IDXGIFactoryStub::CreateSoftwareAdapter(::IDXGIFactory& receiver, void * stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    std::fputs("Method IDXGIFactory::CreateSoftwareAdapter not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg1) *stubArg1 = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::xe::Gen12
