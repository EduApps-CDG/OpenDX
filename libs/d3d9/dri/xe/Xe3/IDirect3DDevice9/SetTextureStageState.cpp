// OpenDX DRI stub generator SHA-256: 21a77811d819c3e754d6071974aeaf7e0c0cc2fec6c44a41cb0c92d0eadec2d5
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3DDevice9::SetTextureStageState to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTextureStageState(::IDirect3DDevice9& receiver, unsigned long stage, D3DTEXTURESTAGESTATETYPE state, unsigned long value) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3DDevice9Stub::SetTextureStageState(receiver, stage, state, value);
}

} // namespace odx::dri::d3d9::xe::Xe3
