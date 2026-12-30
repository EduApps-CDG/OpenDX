// OpenDX DRI stub generator SHA-256: b38e4df9c0b9a2e7b43529d0070c47af71f86aca69ecfd55100c2254d542e9c0
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDirect3DDevice9::EndScene. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::IDirect3DDevice9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_EndScene(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
