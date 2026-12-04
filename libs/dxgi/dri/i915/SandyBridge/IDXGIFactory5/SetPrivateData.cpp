// OpenDX DRI stub generator SHA-256: ef1afebd01fe6532920d0c6b8e4dd0474610c855c24f3fc71994454ab6d2cb6b
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::i915::SandyBridge {

/** Reports an unimplemented IDXGIFactory5::SetPrivateData and returns a safe fallback. */
HRESULT WINAPI IDXGIFactory5Stub::SetPrivateData(::IDXGIFactory5& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    std::fputs("Method IDXGIFactory5::SetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::i915::SandyBridge
