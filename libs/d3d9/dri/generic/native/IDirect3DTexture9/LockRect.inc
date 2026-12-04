// Native operations shared with idirect3dtexture9.cpp.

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
