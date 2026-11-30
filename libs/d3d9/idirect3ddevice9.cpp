#include "device_backend.hpp"

#include <limits>

/** Initializes the common device state before a backend attaches its resources. */
IDirect3DDevice9::IDirect3DDevice9() : IUnknown{}, hFocusWindow(nullptr) {
}

/** Releases the backend and its graphics resources, if attached. */
IDirect3DDevice9::~IDirect3DDevice9() {
    delete backend;
}

/** Transfers backend ownership and records its presentation window. */
void D3D9DeviceBackend::attach(IDirect3DDevice9& device, HWND window, D3D9DeviceBackend* backend) {
    device.hFocusWindow = window;
    device.backend = backend;
}

/** Increments the number of references to the device. */
ULONG WINAPI IDirect3DDevice9::AddRef() {
    return __atomic_add_fetch(&references, 1, __ATOMIC_RELAXED);
}

/** Frees the device and its native resources when the last reference is released. */
ULONG WINAPI IDirect3DDevice9::Release() {
    const ULONG remaining = __atomic_sub_fetch(&references, 1, __ATOMIC_ACQ_REL);
    if (!remaining) {
        delete this;
    }
    return remaining;
}

/** Reports whether the device can be used or reset on the current thread. */
HRESULT WINAPI IDirect3DDevice9::TestCooperativeLevel() {
    return owner == std::this_thread::get_id() ?
        (backend ? backend->cooperativeLevel() : D3D_OK) : D3DERR_INVALIDCALL;
}

/** Changes the backbuffer and clears the device state on a successful reset. */
HRESULT WINAPI IDirect3DDevice9::Reset(D3DPRESENT_PARAMETERS* parameters) {
    if (!parameters || inScene || owner != std::this_thread::get_id()) {
        return D3DERR_INVALIDCALL;
    }
    if (!backend) {
        return E_NOTIMPL;
    }
    const HRESULT result = backend->reset(hFocusWindow, *parameters);
    if (SUCCEEDED(result)) {
        vertexFormat = 0;
        parameters->BackBufferWidth = 0;
        parameters->BackBufferHeight = 0;
        parameters->BackBufferCount = 0;
        if (parameters->Windowed) {
            parameters->BackBufferFormat = D3DFMT_UNKNOWN;
        }
    }
    return result;
}

/** Opens a scene, rejecting an attempt to nest scenes. */
HRESULT WINAPI IDirect3DDevice9::BeginScene() {
    if (inScene) {
        return D3DERR_INVALIDCALL;
    }
    inScene = true;
    return D3D_OK;
}

/** Closes the current scene and rejects a call without a preceding BeginScene. */
HRESULT WINAPI IDirect3DDevice9::EndScene() {
    if (!inScene) {
        return D3DERR_INVALIDCALL;
    }
    inScene = false;
    return D3D_OK;
}

/** Configures the supported position and diffuse-color vertex declaration. */
HRESULT WINAPI IDirect3DDevice9::SetFVF(DWORD format) {
    if (format != (D3DFVF_XYZRHW | D3DFVF_DIFFUSE)) {
        return D3DERR_INVALIDCALL;
    }
    vertexFormat = format;
    return D3D_OK;
}

/** Validates and records a triangle list while the caller's vertices are valid. */
HRESULT WINAPI IDirect3DDevice9::DrawPrimitiveUP(D3DPRIMITIVETYPE type, UINT primitiveCount,
                                                const void* vertices, UINT stride) {
    constexpr UINT vertexBytes = 4 * sizeof(float) + sizeof(D3DCOLOR);
    if (!inScene || !vertexFormat || type != D3DPT_TRIANGLELIST || stride < vertexBytes ||
        primitiveCount > std::numeric_limits<UINT>::max() / 3) {
        return D3DERR_INVALIDCALL;
    }
    if (!primitiveCount) {
        return D3D_OK;
    }
    const UINT vertexCount = primitiveCount * 3;
    if (!vertices || (std::numeric_limits<size_t>::max() - vertexBytes) /
                    (vertexCount - 1) < stride) {
        return D3DERR_INVALIDCALL;
    }
    return backend ? backend->drawTriangles(vertices, vertexCount, stride) : E_NOTIMPL;
}

/** Clears the entire color target through the selected backend. */
HRESULT WINAPI IDirect3DDevice9::Clear(DWORD Count, const D3DRECT* pRects, DWORD Flags,
                                       D3DCOLOR Color, float, DWORD) {
    if (Count != 0 || pRects != nullptr || Flags != D3DCLEAR_TARGET) {
        return E_NOTIMPL;
    }
    return backend ? backend->clear(Color) : E_NOTIMPL;
}

/** Submits the recorded frame to the device's window outside an active scene. */
HRESULT WINAPI IDirect3DDevice9::Present(const RECT* pSourceRect, const RECT* pDestRect,
                                         HWND hDestWindowOverride, const void* pDirtyRegion) {
    if (inScene) {
        return D3DERR_INVALIDCALL;
    }
    HWND window = hDestWindowOverride ? hDestWindowOverride : hFocusWindow;
    if (!backend) {
        return window ? S_OK : E_FAIL;
    }
    if (pSourceRect || pDestRect || pDirtyRegion) {
        return E_NOTIMPL;
    }
    return backend->present(window);
}
