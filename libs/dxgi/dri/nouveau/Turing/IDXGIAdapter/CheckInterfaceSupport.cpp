// OpenDX DRI stub generator SHA-256: 02dba340b883c47a661663272d60aeea0276447fd8e576a8cf566359ae61c0bb
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::nouveau::Turing {

/** Reports an unimplemented IDXGIAdapter::CheckInterfaceSupport and returns a safe fallback. */
HRESULT WINAPI IDXGIAdapterStub::CheckInterfaceSupport(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, std::int64_t * stubArg1) { //@stub
    std::fputs("Method IDXGIAdapter::CheckInterfaceSupport not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::nouveau::Turing
