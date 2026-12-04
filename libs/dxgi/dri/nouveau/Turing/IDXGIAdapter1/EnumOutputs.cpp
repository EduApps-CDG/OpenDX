// OpenDX DRI stub generator SHA-256: 2b659fe6a3e5a02b59d7eedee08cc42ddcd6225fbcdb47c43492f685c6a14194
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::nouveau::Turing {

/** Reports an unimplemented IDXGIAdapter1::EnumOutputs and returns a safe fallback. */
HRESULT WINAPI IDXGIAdapter1Stub::EnumOutputs(::IDXGIAdapter1& receiver, unsigned int stubArg0, IDXGIOutput ** stubArg1) { //@stub
    std::fputs("Method IDXGIAdapter1::EnumOutputs not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg1) *stubArg1 = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::nouveau::Turing
