// Native operations shared with idirect3ddevice9.cpp.

    // Only full clears of the supported attachments can be recorded.
    if (Count != 0 || pRects != nullptr || !Flags || (Flags & ~(D3DCLEAR_TARGET | D3DCLEAR_ZBUFFER))) {
        return E_NOTIMPL;
    }
    // Reject invalid depth requests before queuing any part of a combined clear.
    if ((Flags & D3DCLEAR_ZBUFFER) && (!hasDepth || !(Z >= 0 && Z <= 1))) {
        return D3DERR_INVALIDCALL;
    }
    return backend ? backend->clear(Flags, Color, Z) : E_NOTIMPL;
