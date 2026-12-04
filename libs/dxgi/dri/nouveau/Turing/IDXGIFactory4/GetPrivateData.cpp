// OpenDX DRI stub generator SHA-256: d544a5b3610533d705d641fa88331baa1bd98ad7d8382ae1cd7fac2d4c5b0007
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::nouveau::Turing {

/** Reports an unimplemented IDXGIFactory4::GetPrivateData and returns a safe fallback. */
HRESULT WINAPI IDXGIFactory4Stub::GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    std::fputs("Method IDXGIFactory4::GetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::nouveau::Turing
