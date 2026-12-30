// OpenDX DRI stub generator SHA-256: c9b775c64d0be8967edc9ae4c4186815225c215462d848c26396e52384b4f7ba
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDirect3DDevice9::BeginScene. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::IDirect3DDevice9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_BeginScene(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
