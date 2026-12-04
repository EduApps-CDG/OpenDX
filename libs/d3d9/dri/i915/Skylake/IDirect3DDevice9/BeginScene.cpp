// OpenDX DRI stub generator SHA-256: 351291486f7f0ea2c23401e02e4986444b3cab78f4b72987c48a96e68b2dcaef
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DDevice9::BeginScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DDevice9Stub::BeginScene(receiver);
}

} // namespace odx::dri::d3d9::i915::Skylake
