// OpenDX DRI stub generator SHA-256: d4e205f1089df20c38a4faa2c1ec356e765a4924563751479d5800cc60fdfef7
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3DDevice9::SetTransform to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTransform(::IDirect3DDevice9& receiver, D3DTRANSFORMSTATETYPE state, const D3DMATRIX * matrix) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3DDevice9Stub::SetTransform(receiver, state, matrix);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
