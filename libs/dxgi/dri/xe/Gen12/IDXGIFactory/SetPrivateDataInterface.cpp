// OpenDX DRI stub generator SHA-256: 86c1406aa2ced37c874283698392d68fa0e9e4c5bd15a5ba31a879205ed85b18
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::xe::Gen12 {

/** Reports an unimplemented IDXGIFactory::SetPrivateDataInterface and returns a safe fallback. */
HRESULT WINAPI IDXGIFactoryStub::SetPrivateDataInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    std::fputs("Method IDXGIFactory::SetPrivateDataInterface not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::xe::Gen12
