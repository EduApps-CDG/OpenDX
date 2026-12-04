// OpenDX DRI stub generator SHA-256: 781841c8c28447740202c80774501989b9c3db671d8b5621e1506491b30a44f3
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::xe::Gen12 {

/** Reports an unimplemented IDXGIAdapter1::EnumOutputs and returns a safe fallback. */
HRESULT WINAPI IDXGIAdapter1Stub::EnumOutputs(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIOutput ** stubArg1) { //@stub
    std::fputs("Method IDXGIAdapter1::EnumOutputs not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg1) *stubArg1 = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::xe::Gen12
