// Native operations shared with idirect3dtexture9.cpp.

    // The native fixed-function sampler only consumes one stage.
    if (stage != 0 || !backend || !backend->supportsTextures()) {
        return E_NOTIMPL;
    }
    // XYZ/TEX1 carries no diffuse color, so modulating by its implicit white is equivalent
    // to selecting the sampled texture. Both operations use the same native shader.
    switch (state) {
        case D3DTSS_COLOROP:
            return value == D3DTOP_SELECTARG1 || value == D3DTOP_MODULATE ? D3D_OK : E_NOTIMPL;
        case D3DTSS_COLORARG1:
            return value == D3DTA_TEXTURE ? D3D_OK : E_NOTIMPL;
        default:
            return E_NOTIMPL;
    }
