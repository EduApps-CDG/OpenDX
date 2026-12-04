// Native operations shared with idirect3ddevice9.cpp.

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
