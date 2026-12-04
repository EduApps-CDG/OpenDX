// OpenDX DRI stub generator SHA-256: c37b2f7f3faac3fd1bd4fbb356cf3dca35dfac02a0b61464a32d9c396381edb7
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::i915::SandyBridge {

/** Reports an unimplemented IDXGIFactory1::SetPrivateData and returns a safe fallback. */
HRESULT WINAPI IDXGIFactory1Stub::SetPrivateData(::IDXGIFactory1& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    std::fputs("Method IDXGIFactory1::SetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::i915::SandyBridge
