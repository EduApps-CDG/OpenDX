// OpenDX DRI stub generator SHA-256: 270bed2b857f5e16933a9419d00f918f1660900782ddd5e4094b6a06b138600e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::i915::SandyBridge {

/** Reports an unimplemented IDirect3DSurface9::Release and returns a safe fallback. */
unsigned long WINAPI IDirect3DSurface9Stub::Release(::IDirect3DSurface9& receiver) { //@stub
    std::fputs("Method IDirect3DSurface9::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d9::i915::SandyBridge
