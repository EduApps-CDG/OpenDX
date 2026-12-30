// OpenDX DRI stub generator SHA-256: dc23bee54eb481d8c0d4c200df850ef9b99b1628c53a82b970753b68f5e4c228
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DSurface9::UnlockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DSurface9Stub::UnlockRect(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DSurface9Stub::UnlockRect(receiver);
}

} // namespace odx::dri::d3d9::i915::CannonLake
