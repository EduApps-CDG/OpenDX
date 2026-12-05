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

/** Binds a supported color surface from this device and restores its full viewport. */
HRESULT WINAPI IDirect3DDevice9::SetRenderTarget(DWORD index, IDirect3DSurface9* surface) {
    // Only color attachment zero is implemented and it may never be disabled.
    if (index || !surface || !backend) return D3DERR_INVALIDCALL;
    auto* const incoming = surface->texture;
    const auto* const storage = incoming ? incoming->data : nullptr;
    // Accept the device's own backbuffer or one of its renderable textures.
    if (surface != &backbuffer && (!storage || storage->owner != resourceOwner || !storage->renderTarget)) {
        return D3DERR_INVALIDCALL;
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
