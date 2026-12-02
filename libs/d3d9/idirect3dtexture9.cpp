#include "device_backend.hpp"

#include <atomic>
#include <memory>
#include <new>

/** Allocates a distinct identity for devices and their managed textures. */
std::uint64_t d3d9ResourceIdentity() {
    static std::atomic<std::uint64_t> next{1};
    return next.fetch_add(1, std::memory_order_relaxed);
}

/** Takes ownership of the texture's CPU-side storage. */
IDirect3DBaseTexture9::IDirect3DBaseTexture9(D3D9TextureData* storage) : IUnknown{}, data(storage) {
}

/** Frees the CPU-side storage after the last reference is released. */
IDirect3DBaseTexture9::~IDirect3DBaseTexture9() {
    delete data;
}

/** Retains a reference shared by applications and the device's sampler binding. */
ULONG WINAPI IDirect3DBaseTexture9::AddRef() {
    return __atomic_add_fetch(&references, 1, __ATOMIC_RELAXED);
}

/** Deletes the underlying 2D texture once no reference remains. */
ULONG WINAPI IDirect3DBaseTexture9::Release() {
    const ULONG remaining = __atomic_sub_fetch(&references, 1, __ATOMIC_ACQ_REL);
    // All currently supported textures are concrete 2D textures.
    if (!remaining) {
        delete static_cast<IDirect3DTexture9*>(this);
    }
    return remaining;
}

/** Builds the lockable 2D interface around managed storage. */
IDirect3DTexture9::IDirect3DTexture9(D3D9TextureData* storage) : IDirect3DBaseTexture9(storage) {
}

/** Locks level zero with a pitch covering the full texture width. */
HRESULT WINAPI IDirect3DTexture9::LockRect(UINT level, D3DLOCKED_RECT* locked,
                                          const RECT* rect, DWORD flags) {
    // Keep only the supported level and access modes.
    if (!locked || level != 0 || data->locked || (flags & ~D3DLOCK_READONLY)) {
        return D3DERR_INVALIDCALL;
    }
    const auto width = static_cast<LONG>(data->width);
    const auto height = static_cast<LONG>(data->height);
    const RECT region = rect ? *rect : RECT{0, 0, width, height};
    // Reject empty or out-of-bounds regions before computing a pointer.
    if (region.left < 0 || region.top < 0 || region.right > width || region.bottom > height ||
        region.left >= region.right || region.top >= region.bottom) {
        return D3DERR_INVALIDCALL;
    }
    locked->Pitch = width * sizeof(D3DCOLOR);
    locked->pBits = data->pixels.data() + size_t(region.top) * width + region.left;
    data->locked = true;
    data->readOnly = (flags & D3DLOCK_READONLY) != 0;
    return D3D_OK;
}

/** Makes written texels visible to subsequent draws. */
HRESULT WINAPI IDirect3DTexture9::UnlockRect(UINT level) {
    // Match the active lock rather than advancing the revision on a stray unlock.
    if (level != 0 || !data->locked) {
        return D3DERR_INVALIDCALL;
    }
    data->locked = false;
    data->revision += !data->readOnly;
    return D3D_OK;
}

/** Allocates single-level managed BGRA storage for the native renderer. */
HRESULT WINAPI IDirect3DDevice9::CreateTexture(UINT width, UINT height, UINT levels, DWORD usage,
                                              D3DFORMAT format, D3DPOOL pool,
                                              IDirect3DTexture9** output, HANDLE* sharedHandle) {
    // Clear the output before checking parameters that may prevent creation.
    if (!output) {
        return D3DERR_INVALIDCALL;
    }
    *output = nullptr;
    // The current fixed-function sampler handles single-level, lockable 2D color surfaces.
    if (!width || !height || width > d3d9MaxTextureDimension || height > d3d9MaxTextureDimension ||
        levels != 1 || usage || pool != D3DPOOL_MANAGED || sharedHandle ||
        (format != D3DFMT_A8R8G8B8 && format != D3DFMT_X8R8G8B8)) {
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
        storage->owner = resourceOwner;
        storage->identity = d3d9ResourceIdentity();
        storage->pixels.resize(size_t(width) * height);
        auto* created = new IDirect3DTexture9(storage.get());
        storage.release();
        *output = created;
        return D3D_OK;
    } catch (const std::bad_alloc&) {
        return E_OUTOFMEMORY;
    }
}

/** Updates sampler zero, preserving an input reference through rebinding. */
HRESULT WINAPI IDirect3DDevice9::SetTexture(DWORD stage, IDirect3DBaseTexture9* next) {
    // A texture may be used only with the device that created it.
    if (stage != 0 || (next && next->data->owner != resourceOwner)) {
        return D3DERR_INVALIDCALL;
    }
    // Retain first in case the application rebinds the currently selected texture.
    if (next) {
        next->AddRef();
    }
    // Drop the device's reference to the prior selection.
    if (texture) {
        texture->Release();
    }
    texture = next;
    return D3D_OK;
}

/** Translates supported Direct3D sampler settings to native state bits. */
HRESULT WINAPI IDirect3DDevice9::SetSamplerState(DWORD stage, D3DSAMPLERSTATETYPE state, DWORD value) {
    // The fixed-function pipeline consumes a single texture-coordinate set.
    if (stage != 0) {
        return D3DERR_INVALIDCALL;
    }
    unsigned bit;
    bool enabled;
    switch (state) {
        case D3DSAMP_ADDRESSU:
        case D3DSAMP_ADDRESSV:
            // Clamp and wrap are independently configurable.
            if (value != D3DTADDRESS_WRAP && value != D3DTADDRESS_CLAMP) {
                return D3DERR_INVALIDCALL;
            }
            bit = state == D3DSAMP_ADDRESSU ? d3d9ClampU : d3d9ClampV;
            enabled = value == D3DTADDRESS_CLAMP;
            break;
        case D3DSAMP_MINFILTER:
        case D3DSAMP_MAGFILTER:
            // Allow point and linear filtering independently for each footprint.
            if (value != D3DTEXF_POINT && value != D3DTEXF_LINEAR) {
                return D3DERR_INVALIDCALL;
            }
            bit = state == D3DSAMP_MINFILTER ? d3d9MinLinear : d3d9MagLinear;
            enabled = value == D3DTEXF_LINEAR;
            break;
        case D3DSAMP_MIPFILTER:
            return value == D3DTEXF_NONE ? D3D_OK : D3DERR_INVALIDCALL;
        default:
            return E_NOTIMPL;
    }
    samplerFlags = (samplerFlags & ~bit) | (enabled ? bit : 0);
    return D3D_OK;
}

/** Accepts the fixed-function stage's supported texture color operations. */
HRESULT WINAPI IDirect3DDevice9::SetTextureStageState(DWORD stage, D3DTEXTURESTAGESTATETYPE state, DWORD value) {
    // The native fixed-function sampler only consumes one stage.
    if (stage != 0 || !backend || !backend->supportsTextures()) {
        return E_NOTIMPL;
    }
    // XYZ/TEX1 carries no diffuse color, so modulating by its implicit white is equivalent
    // to selecting the sampled texture. Both operations use the same native shader.
    switch (state) {
        case D3DTSS_COLOROP:
            return value == D3DTOP_SELECTARG1 || value == D3DTOP_MODULATE ? D3D_OK : E_NOTIMPL;
        case D3DTSS_COLORARG1:
            return value == D3DTA_TEXTURE ? D3D_OK : E_NOTIMPL;
        default:
            return E_NOTIMPL;
    }
}
