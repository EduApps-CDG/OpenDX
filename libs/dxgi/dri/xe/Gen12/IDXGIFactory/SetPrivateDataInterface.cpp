// OpenDX DRI stub generator SHA-256: 97f0033c71248b44b2dd30570ec5a3b9d4f7806f82a9e9a337eab880c48bff59
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::xe::Gen12 {

/** Reports an unimplemented IDXGIFactory::SetPrivateDataInterface and returns a safe fallback. */
HRESULT WINAPI IDXGIFactoryStub::SetPrivateDataInterface(::IDXGIFactory& receiver, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    std::fputs("Method IDXGIFactory::SetPrivateDataInterface not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::xe::Gen12
