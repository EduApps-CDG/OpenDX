// OpenDX DRI stub generator SHA-256: a1aa53c4f5f2b441beda799b30d9942891f741490f117ab129f5cbdd38a957d2
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::xe::Gen12 {

/** Reports an unimplemented IDXGIObject::SetPrivateDataInterface and returns a safe fallback. */
HRESULT WINAPI IDXGIObjectStub::SetPrivateDataInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    std::fputs("Method IDXGIObject::SetPrivateDataInterface not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::xe::Gen12
