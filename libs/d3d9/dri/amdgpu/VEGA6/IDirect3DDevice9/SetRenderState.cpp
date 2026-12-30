// OpenDX DRI stub generator SHA-256: ee259d48d62b670fa63900845fe02334f5b5a1eacf5fed32a7fda20831a6b93a
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDirect3DDevice9::SetRenderState. */
HRESULT WINAPI IDirect3DDevice9Stub::SetRenderState(::IDirect3DDevice9& receiver, D3DRENDERSTATETYPE state, unsigned long value) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_SetRenderState(receiver, state, value);
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
