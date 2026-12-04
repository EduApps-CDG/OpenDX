// OpenDX DRI stub generator SHA-256: 80a9abfb5b21a7124f39f2a2add8d324cda6668b4e44bc7676223c2ac3b84bc8
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DDevice9::TestCooperativeLevel to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::TestCooperativeLevel(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DDevice9Stub::TestCooperativeLevel(receiver);
}

} // namespace odx::dri::d3d9::i915::Haswell
