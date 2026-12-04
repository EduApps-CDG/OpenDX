// OpenDX DRI stub generator SHA-256: d285f60d95704f846462d083e6a58246e7720015af05c831b772ab2885663906
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3DDevice9::BeginScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3DDevice9Stub::BeginScene(native);
}

} // namespace odx::dri::d3d9::i915::Gen12
