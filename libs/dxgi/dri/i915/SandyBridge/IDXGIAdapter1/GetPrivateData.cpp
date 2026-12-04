// OpenDX DRI stub generator SHA-256: ec76a48fca377e08b00f05dd56c92266637c0ec0bfed371d79f6f422557760a7
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::i915::SandyBridge {

/** Reports an unimplemented IDXGIAdapter1::GetPrivateData and returns a safe fallback. */
HRESULT WINAPI IDXGIAdapter1Stub::GetPrivateData(::IDXGIAdapter1& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    std::fputs("Method IDXGIAdapter1::GetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::i915::SandyBridge
