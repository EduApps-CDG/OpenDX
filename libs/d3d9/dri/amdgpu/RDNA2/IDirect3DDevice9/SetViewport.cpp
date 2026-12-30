// OpenDX DRI stub generator SHA-256: 028c364d91ef964b7733a840bb65f24fe80fa6f2c81ad133f99b84023fc0d33b
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Delegates IDirect3DDevice9::SetViewport to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetViewport(::IDirect3DDevice9& receiver, const D3DVIEWPORT9 * viewport) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA1::IDirect3DDevice9Stub::SetViewport(receiver, viewport);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
