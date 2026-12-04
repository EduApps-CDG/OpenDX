// OpenDX DRI stub generator SHA-256: d79a97df343ec28b10563ff681ffd367ffd2d9d39ec89f5b716c4a8c3d271a26
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DDevice9::EndScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DDevice9Stub::EndScene(receiver);
}

} // namespace odx::dri::d3d9::i915::Haswell
