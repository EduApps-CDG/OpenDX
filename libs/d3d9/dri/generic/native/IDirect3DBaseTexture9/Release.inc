// Native operations shared with idirect3dtexture9.cpp.

    const ULONG remaining = __atomic_sub_fetch(&references, 1, __ATOMIC_ACQ_REL);
    // All currently supported textures are concrete 2D textures.
    if (!remaining) {
        delete static_cast<IDirect3DTexture9*>(this);
    }
    return remaining;
