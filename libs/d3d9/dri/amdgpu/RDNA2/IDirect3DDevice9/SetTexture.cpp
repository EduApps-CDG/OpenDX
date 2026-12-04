// OpenDX DRI stub generator SHA-256: b27283e428ed438d4e9fa4bfb71d7d27b2a1856ae7e112fdc5c6ede46ced22cc
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDirect3DDevice9::SetTexture. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTexture(::IDirect3DDevice9& receiver, unsigned long sampler, IDirect3DBaseTexture9 * texture) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_SetTexture(receiver, sampler, texture);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
