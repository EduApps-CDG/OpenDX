// OpenDX DRI stub generator SHA-256: e4705d032e19cc60b2f557d8de90f95990c4d6114c306c8f6b18e55ca2d62c11
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::nouveau::Turing {

/** Reports an unimplemented IDirect3DDevice9::QueryInterface and returns a safe fallback. */
HRESULT IDirect3DDevice9Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    std::fputs("Method IDirect3DDevice9::QueryInterface not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg1) *stubArg1 = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::nouveau::Turing
