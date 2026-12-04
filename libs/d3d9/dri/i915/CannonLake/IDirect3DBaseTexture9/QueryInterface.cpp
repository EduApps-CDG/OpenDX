// OpenDX DRI stub generator SHA-256: 142895c8f6b9b2d895dfcad011d5fad9561620f7f6a67528de5f39245b6b9b17
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DBaseTexture9::QueryInterface to the previous GPU generation. */
HRESULT IDirect3DBaseTexture9Stub::QueryInterface(::IDirect3DBaseTexture9& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DBaseTexture9Stub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d9::i915::CannonLake
