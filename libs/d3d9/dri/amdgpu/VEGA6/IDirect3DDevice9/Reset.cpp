// OpenDX DRI stub generator SHA-256: 7576ba66fad00dc7d73952a8948228f3fe8cdeb755d05c8a2cc4fbd2c2e41f26
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDirect3DDevice9::Reset. */
HRESULT WINAPI IDirect3DDevice9Stub::Reset(::IDirect3DDevice9& receiver, D3DPRESENT_PARAMETERS * parameters) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_Reset(receiver, parameters);
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
