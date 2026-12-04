// Native operations shared with idirect3dtexture9.cpp.

    // Match the active lock rather than advancing the revision on a stray unlock.
    if (level != 0 || !data->locked) {
        return D3DERR_INVALIDCALL;
    }
    data->locked = false;
    data->revision += !data->readOnly;
    return D3D_OK;
