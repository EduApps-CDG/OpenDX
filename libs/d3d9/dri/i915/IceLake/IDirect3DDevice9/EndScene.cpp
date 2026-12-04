// OpenDX DRI stub generator SHA-256: 6713f16512bbacece0333d2fadef49fc094337f7d56f4aa369ef1b57deb670fb
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IceLake {

/** Delegates IDirect3DDevice9::EndScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::CannonLake::IDirect3DDevice9Stub::EndScene(receiver);
}

} // namespace odx::dri::d3d9::i915::IceLake
