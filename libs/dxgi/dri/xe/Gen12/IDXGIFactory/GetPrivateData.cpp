// OpenDX DRI stub generator SHA-256: e520b1a135033c9e56b2df43751542972d3ed3fd69109a13d827e100991f5802
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::xe::Gen12 {

/** Reports an unimplemented IDXGIFactory::GetPrivateData and returns a safe fallback. */
HRESULT WINAPI IDXGIFactoryStub::GetPrivateData(::IDXGIFactory& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    std::fputs("Method IDXGIFactory::GetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::xe::Gen12
