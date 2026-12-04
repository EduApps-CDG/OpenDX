// Native operations shared with idirect3dtexture9.cpp.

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
#ifdef OPENDX_NATIVE_DRI
        storage->driBaseTexture = &odx::dri::d3d9::Dispatch<IDirect3DBaseTexture9>::get(backend->driGeneration);
        storage->driTexture = &odx::dri::d3d9::Dispatch<IDirect3DTexture9>::get(backend->driGeneration);
#endif
        storage->pixels.resize(size_t(width) * height);
        auto* created = new IDirect3DTexture9(storage.get());
        storage.release();
        *output = created;
        return D3D_OK;
    } catch (const std::bad_alloc&) {
        return E_OUTOFMEMORY;
    }
