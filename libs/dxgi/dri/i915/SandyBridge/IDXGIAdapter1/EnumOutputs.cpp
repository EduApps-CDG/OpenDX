// OpenDX DRI stub generator SHA-256: cf8694db052e9dec0ecd626da0944a39a21d9d3d8f22af83b6bc9078cff82590
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::i915::SandyBridge {

/** Reports an unimplemented IDXGIAdapter1::EnumOutputs and returns a safe fallback. */
HRESULT WINAPI IDXGIAdapter1Stub::EnumOutputs(::IDXGIAdapter1& receiver, unsigned int stubArg0, IDXGIOutput ** stubArg1) { //@stub
    std::fputs("Method IDXGIAdapter1::EnumOutputs not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg1) *stubArg1 = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::i915::SandyBridge
