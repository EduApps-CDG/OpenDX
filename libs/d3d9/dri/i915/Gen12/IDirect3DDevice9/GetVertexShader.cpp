// OpenDX DRI stub generator SHA-256: 9e3c333a3ce018350bb95ac9547b2da017f9bf205972b41adb293d78eaa69ef9
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3DDevice9::GetVertexShader to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetVertexShader(::IDirect3DDevice9& receiver, IDirect3DVertexShader9 ** shader) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3DDevice9Stub::GetVertexShader(receiver, shader);
}

} // namespace odx::dri::d3d9::i915::Gen12
