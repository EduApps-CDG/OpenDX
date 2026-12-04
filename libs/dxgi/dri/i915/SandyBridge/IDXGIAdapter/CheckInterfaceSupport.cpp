// OpenDX DRI stub generator SHA-256: 5e6f9701f6d7ee3d86dabf26e6a21885f13b4b4de23e6daf8dda3339e747224a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::i915::SandyBridge {

/** Reports an unimplemented IDXGIAdapter::CheckInterfaceSupport and returns a safe fallback. */
HRESULT WINAPI IDXGIAdapterStub::CheckInterfaceSupport(::IDXGIAdapter& receiver, REFIID stubArg0, std::int64_t * stubArg1) { //@stub
    std::fputs("Method IDXGIAdapter::CheckInterfaceSupport not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::i915::SandyBridge
