// OpenDX DRI stub generator SHA-256: a13c0252425d7fb416ecfadcce495c9ee73811af3ca7794a19ad386f087d5b2c
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::i915::SandyBridge {

/** Reports an unimplemented IDXGIFactory::CreateSoftwareAdapter and returns a safe fallback. */
HRESULT WINAPI IDXGIFactoryStub::CreateSoftwareAdapter(::odx::dri::NativeCall<HRESULT> native, void * stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    std::fputs("Method IDXGIFactory::CreateSoftwareAdapter not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg1) *stubArg1 = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::i915::SandyBridge
