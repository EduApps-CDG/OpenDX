// OpenDX DRI stub generator SHA-256: 91a5df4bf8d6b27118449c0d41ab460e5bc5a7972ef72b3f025cc12b10b2ba83
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDirect3DDevice9::SetFVF. */
HRESULT WINAPI IDirect3DDevice9Stub::SetFVF(::IDirect3DDevice9& receiver, unsigned long format) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_SetFVF(receiver, format);
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
