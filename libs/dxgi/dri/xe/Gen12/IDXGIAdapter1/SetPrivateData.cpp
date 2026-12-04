// OpenDX DRI stub generator SHA-256: 9cdde29e826fe443b23566221c4e81f1cb992431a26c0450088c5ef1513f4423
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::xe::Gen12 {

/** Reports an unimplemented IDXGIAdapter1::SetPrivateData and returns a safe fallback. */
HRESULT WINAPI IDXGIAdapter1Stub::SetPrivateData(::IDXGIAdapter1& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    std::fputs("Method IDXGIAdapter1::SetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::xe::Gen12
