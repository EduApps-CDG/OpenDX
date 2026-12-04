// OpenDX DRI stub generator SHA-256: 21a655ab2550bd3a2f529866e3683a108b10ad7103e4bf738c9650008a22509e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::nouveau::Turing {

/** Reports an unimplemented IDXGIAdapter::GetPrivateData and returns a safe fallback. */
HRESULT WINAPI IDXGIAdapterStub::GetPrivateData(::IDXGIAdapter& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    std::fputs("Method IDXGIAdapter::GetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::nouveau::Turing
