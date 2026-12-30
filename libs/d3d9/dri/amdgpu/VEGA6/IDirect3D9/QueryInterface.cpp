// OpenDX DRI stub generator SHA-256: d9ca8b52db887a7622b6f40797dd2d36647a1c461cd9f8e740942a503b4f46b5
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDirect3D9::QueryInterface. */
HRESULT WINAPI IDirect3D9Stub::QueryInterface(::IDirect3D9& receiver, REFIID riid, void ** ppvObj) {
    return ::odx::dri::d3d9::native::Access::IDirect3D9_QueryInterface(receiver, riid, ppvObj);
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
