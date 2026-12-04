// OpenDX DRI stub generator SHA-256: d93af56b8fed7e60fb05b3c96de9cea97b50e19d90f93f339f0060f08afbd207
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::xe::Gen12 {

/** Uses the shared native implementation of IDirect3DDevice9::SetTextureStageState. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTextureStageState(::IDirect3DDevice9& receiver, unsigned long stage, D3DTEXTURESTAGESTATETYPE state, unsigned long value) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_SetTextureStageState(receiver, stage, state, value);
}

} // namespace odx::dri::d3d9::xe::Gen12
