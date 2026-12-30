// OpenDX DRI stub generator SHA-256: d557c5309e5ad0e9d6d3ae0e5ba731d303ba8f605f7a1dc7f26953052a068135
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDirect3DDevice9::CreateTexture. */
HRESULT WINAPI IDirect3DDevice9Stub::CreateTexture(::IDirect3DDevice9& receiver, unsigned int width, unsigned int height, unsigned int levels, unsigned long usage, D3DFORMAT format, D3DPOOL pool, IDirect3DTexture9 ** texture, HANDLE * sharedHandle) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_CreateTexture(receiver, width, height, levels, usage, format, pool, texture, sharedHandle);
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
