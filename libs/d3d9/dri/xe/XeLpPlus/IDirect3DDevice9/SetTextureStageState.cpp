// OpenDX DRI stub generator SHA-256: d726a0121e246e758d005d80dd9dd70eeb9e832693728397ac2504596e76fe24
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DDevice9::SetTextureStageState to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTextureStageState(::IDirect3DDevice9& receiver, unsigned long stage, D3DTEXTURESTAGESTATETYPE state, unsigned long value) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DDevice9Stub::SetTextureStageState(receiver, stage, state, value);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
