// OpenDX DRI stub generator SHA-256: 26a3ae673f04839e88a95b045beead44c3a4ffc56da77686f5a184f4bb1745fc
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3DDevice9::SetTextureStageState to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTextureStageState(::odx::dri::NativeCall<HRESULT> native, unsigned long stage, D3DTEXTURESTAGESTATETYPE state, unsigned long value) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3DDevice9Stub::SetTextureStageState(native, stage, state, value);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
