// OpenDX DRI stub generator SHA-256: aec81d8e3cdac7586eadc690dc711c601b709270d6a763234acb5abe9e2c361a
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3DDevice9::SetPixelShader to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetPixelShader(::IDirect3DDevice9& receiver, IDirect3DPixelShader9 * shader) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3DDevice9Stub::SetPixelShader(receiver, shader);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
