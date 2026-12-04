// OpenDX DRI stub generator SHA-256: 6334c8de360b55041a0eb065cda3a85196facc28367514ed5423bc3b5d8a043d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::i915::SandyBridge {

/** Reports an unimplemented IDXGIAdapter1::GetPrivateData and returns a safe fallback. */
HRESULT WINAPI IDXGIAdapter1Stub::GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    std::fputs("Method IDXGIAdapter1::GetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::i915::SandyBridge
