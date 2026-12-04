// OpenDX DRI stub generator SHA-256: 51ac2505d3c3822af17332ea1ca1beade1012a74f535a49ceaf9b8fc9d83b444
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::xe::Gen12 {

/** Reports an unimplemented IDXGIAdapter::SetPrivateDataInterface and returns a safe fallback. */
HRESULT WINAPI IDXGIAdapterStub::SetPrivateDataInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    std::fputs("Method IDXGIAdapter::SetPrivateDataInterface not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::xe::Gen12
