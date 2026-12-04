// OpenDX DRI stub generator SHA-256: c86de57ca574b110646dc8d27fa150bfdc9d9c1156a420b42cbb5021b1efe530
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::nouveau::Turing {

/** Reports an unimplemented IDXGIAdapter::SetPrivateDataInterface and returns a safe fallback. */
HRESULT WINAPI IDXGIAdapterStub::SetPrivateDataInterface(::IDXGIAdapter& receiver, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    std::fputs("Method IDXGIAdapter::SetPrivateDataInterface not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::nouveau::Turing
