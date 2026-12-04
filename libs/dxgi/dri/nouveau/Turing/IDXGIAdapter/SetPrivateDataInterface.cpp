// OpenDX DRI stub generator SHA-256: 83e0ad38b6ad2fa0bf79d67db48508deb578a2d2956f33615339cc296c139737
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::nouveau::Turing {

/** Reports an unimplemented IDXGIAdapter::SetPrivateDataInterface and returns a safe fallback. */
HRESULT WINAPI IDXGIAdapterStub::SetPrivateDataInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    std::fputs("Method IDXGIAdapter::SetPrivateDataInterface not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::nouveau::Turing
