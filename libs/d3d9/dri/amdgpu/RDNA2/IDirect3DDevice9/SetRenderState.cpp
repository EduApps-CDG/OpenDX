// OpenDX DRI stub generator SHA-256: 124a3014cab7b8e30f54fc77ebba5545ae802476abfc843e8214374c2260fcb8
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDirect3DDevice9::SetRenderState. */
HRESULT WINAPI IDirect3DDevice9Stub::SetRenderState(::IDirect3DDevice9& receiver, D3DRENDERSTATETYPE state, unsigned long value) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_SetRenderState(receiver, state, value);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
