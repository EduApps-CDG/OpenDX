// OpenDX DRI stub generator SHA-256: d9bbfa7b1ba06af312addb35ed98aa61bdb30d21427f55e383be00f6a7e94031
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3DDevice9::SetTextureStageState to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTextureStageState(::IDirect3DDevice9& receiver, unsigned long stage, D3DTEXTURESTAGESTATETYPE state, unsigned long value) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3DDevice9Stub::SetTextureStageState(receiver, stage, state, value);
}

} // namespace odx::dri::d3d9::xe::Xe3p
