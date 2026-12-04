// OpenDX DRI stub generator SHA-256: 34857f7710d2f58b6b44aa438b97c43992301636ebdba5a4e85464385e6326af
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DBaseTexture9::QueryInterface to the previous GPU generation. */
HRESULT IDirect3DBaseTexture9Stub::QueryInterface(::IDirect3DBaseTexture9& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DBaseTexture9Stub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d9::i915::Skylake
