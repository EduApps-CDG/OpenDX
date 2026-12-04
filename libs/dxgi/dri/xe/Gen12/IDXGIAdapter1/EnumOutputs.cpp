// OpenDX DRI stub generator SHA-256: 2160605319ac185a285a946c1530939be6166d2406c449ba5e865e6c1aff452d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::xe::Gen12 {

/** Reports an unimplemented IDXGIAdapter1::EnumOutputs and returns a safe fallback. */
HRESULT WINAPI IDXGIAdapter1Stub::EnumOutputs(::IDXGIAdapter1& receiver, unsigned int stubArg0, IDXGIOutput ** stubArg1) { //@stub
    std::fputs("Method IDXGIAdapter1::EnumOutputs not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg1) *stubArg1 = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::xe::Gen12
