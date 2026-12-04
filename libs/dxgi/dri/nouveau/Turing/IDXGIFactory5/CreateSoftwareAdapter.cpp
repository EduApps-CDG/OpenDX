// OpenDX DRI stub generator SHA-256: 2397ca05c040399539db42e1d8444118c44dd96086b76e572443db1a0c39cc29
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::nouveau::Turing {

/** Reports an unimplemented IDXGIFactory5::CreateSoftwareAdapter and returns a safe fallback. */
HRESULT WINAPI IDXGIFactory5Stub::CreateSoftwareAdapter(::IDXGIFactory5& receiver, void * stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    std::fputs("Method IDXGIFactory5::CreateSoftwareAdapter not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg1) *stubArg1 = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::nouveau::Turing
