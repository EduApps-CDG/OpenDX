// OpenDX DRI stub generator SHA-256: 4b68488f1f7dd8f22f8b12d3a71e75faae73dec3f04d790927b8ccf740b173a0
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3DDevice9::TestCooperativeLevel to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::TestCooperativeLevel(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3DDevice9Stub::TestCooperativeLevel(receiver);
}

} // namespace odx::dri::d3d9::i915::Broadwell
