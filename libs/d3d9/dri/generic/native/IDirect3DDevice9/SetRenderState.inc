// Native operations shared with idirect3ddevice9.cpp.

    switch (state) {
        case D3DRS_LIGHTING:
            lighting = value != 0;
            return D3D_OK;
        case D3DRS_CULLMODE:
            // Direct3D specifies which winding is discarded.
            if (value < D3DCULL_NONE || value > D3DCULL_CCW) {
                return D3DERR_INVALIDCALL;
            }
            cullMode = static_cast<D3DCULL>(value);
            return D3D_OK;
        case D3DRS_ZENABLE:
            // Only the standard Z mode is supported with the managed depth surface.
            if (value > 1 || (value != 0 && !hasDepth)) {
                return D3DERR_INVALIDCALL;
            }
            depthEnabled = value != 0;
            return D3D_OK;
        default:
            return E_NOTIMPL;
    }
