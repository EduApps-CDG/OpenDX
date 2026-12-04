// OpenDX DRI stub generator SHA-256: 2921638feb9d22690cc14342a47a40c24fc78cb502ee793a9fc3329471e5eae6
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::nouveau::Turing {

/** Reports an unimplemented IDXGIObject::GetPrivateData and returns a safe fallback. */
HRESULT WINAPI IDXGIObjectStub::GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    std::fputs("Method IDXGIObject::GetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::nouveau::Turing
