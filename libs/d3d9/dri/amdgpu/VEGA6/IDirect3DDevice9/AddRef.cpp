// OpenDX DRI stub generator SHA-256: 9ca203af2577b88273a7dbf5995a1ae8e9b88061373b1669ff0f29d26e4448f3
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDirect3DDevice9::AddRef. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::IDirect3DDevice9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_AddRef(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
