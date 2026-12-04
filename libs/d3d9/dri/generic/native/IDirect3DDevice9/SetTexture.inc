// Native operations shared with idirect3dtexture9.cpp.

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
