// OpenDX DRI stub generator SHA-256: c3135ff2593a33149645437d664b86ad8e8a9ae2a7c5fdb085f262ebeda689d1
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::i915::SandyBridge {

/** Reports an unimplemented IDXGIFactory5::SetPrivateDataInterface and returns a safe fallback. */
HRESULT WINAPI IDXGIFactory5Stub::SetPrivateDataInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    std::fputs("Method IDXGIFactory5::SetPrivateDataInterface not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::i915::SandyBridge
