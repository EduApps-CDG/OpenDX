// OpenDX DRI stub generator SHA-256: 1b1043e79a0d09a2b22c8a874f1b1bbdabbf815fa112ba320b786a6703bd54ac
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::nouveau::Turing {

/** Reports an unimplemented IDXGIFactory5::GetPrivateData and returns a safe fallback. */
HRESULT WINAPI IDXGIFactory5Stub::GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    std::fputs("Method IDXGIFactory5::GetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::nouveau::Turing
