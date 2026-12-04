// OpenDX DRI stub generator SHA-256: 4f1706f345b4c5185816c20613d0ad5402c02834b2fc36fa9f9b16420d4bd4f4
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3DDevice9::EndScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3DDevice9Stub::EndScene(receiver);
}

} // namespace odx::dri::d3d9::i915::Gen12
