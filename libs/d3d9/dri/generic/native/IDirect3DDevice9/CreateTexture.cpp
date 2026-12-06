#include "../private.hpp"
#include <config.hpp>
#include "../../../../device_backend.hpp"
#include "../../../../native/device_format.h"
#ifdef OPENDX_NATIVE_DRI
#include "../../../dispatch.hpp"
#endif
#include <memory>
#include <new>

/** Implements the shared native IDirect3DDevice9::CreateTexture operation. */
[[gnu::visibility("hidden")]] HRESULT WINAPI IDirect3DDevice9::nativeCreateTexture(UINT width, UINT height, UINT levels, DWORD usage, D3DFORMAT format, D3DPOOL pool, IDirect3DTexture9** output, HANDLE* sharedHandle) {
    // Clear the output before checking parameters that may prevent creation.
    if (!output) {
        return D3DERR_INVALIDCALL;
    }
    *output = nullptr;
    const bool renderable = usage == D3DUSAGE_RENDERTARGET;
    const bool validLayout = renderable
        ? pool == D3DPOOL_DEFAULT && odx_d3d9_render_target_texture_format(format)
        : !usage && pool == D3DPOOL_MANAGED && odx_d3d9_texture2d_format(format);
    // Keep single-level managed textures and GPU-only renderable textures distinct.
    if (!width || !height || width > d3d9MaxTextureDimension || height > d3d9MaxTextureDimension ||
        levels != 1 || !validLayout || sharedHandle) {
        return D3DERR_INVALIDCALL;
    }
    // Unsupported native adapters do not allocate bindable texture handles.
    if (!backend || !backend->supportsTextures()) {
        return E_NOTIMPL;
    }
    try {
        auto storage = std::make_unique<D3D9TextureData>();
        storage->width = width;
        storage->height = height;
        storage->opaqueAlpha = format == D3DFMT_X8R8G8B8;
        storage->owner = resourceOwner;
        storage->identity = d3d9ResourceIdentity();
#ifdef OPENDX_NATIVE_DRI
        storage->driBaseTexture = &odx::dri::d3d9::Dispatch<IDirect3DBaseTexture9>::get(backend->driGeneration);
        storage->driTexture = &odx::dri::d3d9::Dispatch<IDirect3DTexture9>::get(backend->driGeneration);
#endif
        // A renderable texture is rendered and sampled directly from its GPU BO.
        if (renderable) {
            const HRESULT result = backend->createRenderTarget(*storage);
            if (FAILED(result)) return result;
        } else {
            storage->pixels.resize(size_t(width) * height);
        }
        auto* created = new IDirect3DTexture9(storage.get(), format, usage, pool);
        storage.release();
        *output = created;
        return D3D_OK;
    } catch (const std::bad_alloc&) {
        return E_OUTOFMEMORY;
    }
}

/** Allocates single-level managed BGRA storage for the native renderer. */
HRESULT WINAPI IDirect3DDevice9::CreateTexture(UINT width, UINT height, UINT levels, DWORD usage,
                                              D3DFORMAT format, D3DPOOL pool,
                                              IDirect3DTexture9** output, HANDLE* sharedHandle) {
    return ODX_DRI_CALL((backend && backend->driDevice ? *backend->driDevice : odx::dri::d3d9::Dispatch<IDirect3DDevice9>::get()), CreateTexture, width, height, levels, usage, format, pool, output, sharedHandle);
}
