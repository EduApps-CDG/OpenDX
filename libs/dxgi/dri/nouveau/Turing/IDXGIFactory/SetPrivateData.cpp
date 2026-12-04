// OpenDX DRI stub generator SHA-256: eeae12868c76f0f35e280d033280192a0f570448745c7e27b1cdc5711ca65eda
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::nouveau::Turing {

/** Reports an unimplemented IDXGIFactory::SetPrivateData and returns a safe fallback. */
HRESULT WINAPI IDXGIFactoryStub::SetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    std::fputs("Method IDXGIFactory::SetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::nouveau::Turing
