// Native operations shared with idirect3ddevice9.cpp.

    // Reject a missing matrix before selecting the state.
    if (!matrix) {
        return D3DERR_INVALIDCALL;
    }
    switch (state) {
        case D3DTS_WORLD: transforms[0] = *matrix; break;
        case D3DTS_VIEW: transforms[1] = *matrix; break;
        case D3DTS_PROJECTION: transforms[2] = *matrix; break;
        default: return D3DERR_INVALIDCALL;
    }
    return D3D_OK;
