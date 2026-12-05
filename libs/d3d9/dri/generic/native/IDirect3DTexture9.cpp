#include <config.hpp>
#include <d3d9.h>

#include "../../../device_backend.hpp"
#include "../../../native/texture_description.h"

/** Builds the lockable 2D interface around managed storage. */
[[gnu::section(".text.hot.opendx_d3d9_texture")]]
IDirect3DTexture9::IDirect3DTexture9(D3D9TextureData* storage, D3DFORMAT format, DWORD usage, D3DPOOL pool)
    : IDirect3DBaseTexture9(storage), levelSurface(this) {
    odx_d3d9_describe_texture(&levelDescription, format, usage, pool, storage->width, storage->height);
}

/** Copies the sole supported texture level's immutable surface description. */
[[gnu::section(".text.hot.opendx_d3d9_texture")]]
HRESULT WINAPI IDirect3DTexture9::GetLevelDesc(UINT level, D3DSURFACE_DESC* description) {
    // A bad level or missing destination leaves the caller's storage untouched.
    if (level || !description) return D3DERR_INVALIDCALL;
    *description = levelDescription;
    return D3D_OK;
}

/** Retains the view of level zero without allocating or touching the GPU. */
[[gnu::section(".text.hot.opendx_d3d9_texture")]]
HRESULT WINAPI IDirect3DTexture9::GetSurfaceLevel(UINT level, IDirect3DSurface9** surface) {
    // A destination is required; an unsupported level produces no surface.
    if (!surface) return D3DERR_INVALIDCALL;
    if (level) {
        *surface = nullptr;
        return D3DERR_INVALIDCALL;
    }
    __atomic_fetch_add(&references, 1, __ATOMIC_RELAXED);
    *surface = &levelSurface;
    return D3D_OK;
}

/** Stores the owner of this texture-level view. */
IDirect3DSurface9::IDirect3DSurface9(IDirect3DTexture9* owner) : texture(owner), device(nullptr) {
}

/** Stores the swap-chain device that owns the backbuffer view. */
IDirect3DSurface9::IDirect3DSurface9(IDirect3DDevice9* owner) : texture(nullptr), device(owner) {
}

/** Shares the owning texture's lifetime. */
ULONG WINAPI IDirect3DSurface9::AddRef() {
    // A backbuffer reference retains its device and prevents reset.
    if (texture) return texture->AddRef();
    device->AddRef();
    return __atomic_add_fetch(&device->backbufferReferences, 1, __ATOMIC_RELAXED);
}

/** Lets the texture free the surface and backing storage at the last release. */
ULONG WINAPI IDirect3DSurface9::Release() {
    // The backbuffer cannot be accessed after the final device release.
    if (texture) return texture->Release();
    const ULONG count = __atomic_sub_fetch(&device->backbufferReferences, 1, __ATOMIC_RELAXED);
    device->Release();
    return count;
}

/** Returns the descriptor of the storage shared with the texture. */
HRESULT WINAPI IDirect3DSurface9::GetDesc(D3DSURFACE_DESC* description) {
    // Texture levels retain the format and pool negotiated on creation.
    if (texture) return texture->GetLevelDesc(0, description);
    if (!description) return D3DERR_INVALIDCALL;
    odx_d3d9_describe_texture(description, D3DFMT_X8R8G8B8, D3DUSAGE_RENDERTARGET,
                             D3DPOOL_DEFAULT, device->backbufferSize.width, device->backbufferSize.height);
    return D3D_OK;
}

/** Locks the underlying level using the texture's existing region and flag checks. */
HRESULT WINAPI IDirect3DSurface9::LockRect(D3DLOCKED_RECT* locked, const RECT* rect, DWORD flags) {
    return texture ? texture->LockRect(0, locked, rect, flags) : D3DERR_INVALIDCALL;
}

/** Completes the same lock that can be reached through the texture interface. */
HRESULT WINAPI IDirect3DSurface9::UnlockRect() {
    return texture ? texture->UnlockRect(0) : D3DERR_INVALIDCALL;
}
