// OpenDX DRI stub generator SHA-256: 91d7f55c4a1a12f3a7a3fbc8da18d77aea33bb22a2ef91b3c601a913e12eea81
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3DPixelShader9::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDirect3DPixelShader9Stub::QueryInterface(::IDirect3DPixelShader9& receiver, REFIID riid, void ** object) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3DPixelShader9Stub::QueryInterface(receiver, riid, object);
}

} // namespace odx::dri::d3d9::i915::Gen12
