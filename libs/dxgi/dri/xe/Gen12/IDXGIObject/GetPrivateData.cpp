// OpenDX DRI stub generator SHA-256: 72d5b008a80730f5fe5ea1619d5a85c0e89786c14dae5d52de434af21d7a22e6
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::xe::Gen12 {

/** Reports an unimplemented IDXGIObject::GetPrivateData and returns a safe fallback. */
HRESULT WINAPI IDXGIObjectStub::GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    std::fputs("Method IDXGIObject::GetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::xe::Gen12
