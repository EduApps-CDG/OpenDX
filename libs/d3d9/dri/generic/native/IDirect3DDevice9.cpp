#include <config.hpp>
#include <d3d9.h>

#include "../../../device_backend.hpp"

/** Initializes the common device state before a backend attaches its resources. */
IDirect3DDevice9::IDirect3DDevice9()
    : IUnknown{}, hFocusWindow(nullptr), backbuffer(this), resourceOwner(d3d9ResourceIdentity()) {
}

/** Releases the backend and its graphics resources, if attached. */
IDirect3DDevice9::~IDirect3DDevice9() {
    SetTexture(0, nullptr);
    // Drop the retained renderable texture before releasing GPU storage.
    if (colorTexture) colorTexture->Release();
    for (auto* surface : auxiliaryColorSurfaces) {
        if (surface && surface->texture) surface->texture->Release();
    }
    // A shader binding is a private reference and never retains this device.
    if (backend && backend->pixelShader) backend->pixelShader->releaseBinding();
    if (cachedPixelShader) cachedPixelShader->releaseBinding();
    delete backend;
}

/** Returns the canonical mono surface and retains its swap-chain device. */
HRESULT WINAPI IDirect3DDevice9::GetBackBuffer(UINT chain, UINT index, D3DBACKBUFFER_TYPE type,
                                               IDirect3DSurface9** output) {
    // This device exposes only its single implicit backbuffer.
    if (chain || index || type != D3DBACKBUFFER_TYPE_MONO || !output || !backend) return D3DERR_INVALIDCALL;
    backbuffer.AddRef();
    *output = &backbuffer;
    return D3D_OK;
}

/** Retains a color attachment, resetting the viewport when binding slot zero. */
HRESULT WINAPI IDirect3DDevice9::SetRenderTarget(DWORD index, IDirect3DSurface9* surface) {
    // Only the primary attachment is mandatory.
    if (!backend || (index ? index >= backend->renderTargetCount : !surface)) return D3DERR_INVALIDCALL;
    // An identical auxiliary binding leaves both the queue and viewport unchanged.
    if (index && auxiliaryColorSurfaces[index - 1] == surface) return D3D_OK;
    const bool implicit = surface == &backbuffer;
    auto* const incoming = surface ? surface->texture : nullptr;
    const auto* const storage = incoming ? incoming->data : nullptr;
    // Accept the device's own backbuffer or one of its renderable textures.
    if (surface && !implicit && (!storage || storage->owner != resourceOwner || !storage->renderTarget)) {
        return D3DERR_INVALIDCALL;
    }

    // Slots beyond zero can be disabled and have no effect on the primary viewport.
    if (index) {
        auto*& current = auxiliaryColorSurfaces[index - 1];
        // Texture surfaces share their owner's reference count. The implicit surface lives on the device.
        if (incoming) __atomic_fetch_add(&incoming->references, 1, __ATOMIC_RELAXED);
        backend->auxiliaryTargets[index - 1] = storage;
        const unsigned bit = 1u << (index - 1);
        backend->auxiliaryTargetMask = (backend->auxiliaryTargetMask & ~bit) | (surface ? bit : 0);
        if (current && current->texture) current->texture->nativeRelease();
        current = surface;
        return D3D_OK;
    }

    // Retain the new binding before dropping the old one, including a self-rebind.
    if (incoming != colorTexture) {
        if (incoming) incoming->AddRef();
        backend->setRenderTarget(storage);
        if (colorTexture) colorTexture->Release();
        colorTexture = incoming;
        renderTarget = storage ? RenderTargetSize{storage->width, storage->height} : backbufferSize;
    }
    viewport = {0, 0, renderTarget.width, renderTarget.height, 0.0f, 1.0f};
    return D3D_OK;
}
