// Native operations shared with idirect3dtexture9.cpp.

    // The fixed-function pipeline consumes a single texture-coordinate set.
    if (stage != 0) {
        return D3DERR_INVALIDCALL;
    }
    unsigned bit;
    bool enabled;
    switch (state) {
        case D3DSAMP_ADDRESSU:
        case D3DSAMP_ADDRESSV:
            // Clamp and wrap are independently configurable.
            if (value != D3DTADDRESS_WRAP && value != D3DTADDRESS_CLAMP) {
                return D3DERR_INVALIDCALL;
            }
            bit = state == D3DSAMP_ADDRESSU ? d3d9ClampU : d3d9ClampV;
            enabled = value == D3DTADDRESS_CLAMP;
            break;
        case D3DSAMP_MINFILTER:
        case D3DSAMP_MAGFILTER:
            // Allow point and linear filtering independently for each footprint.
            if (value != D3DTEXF_POINT && value != D3DTEXF_LINEAR) {
                return D3DERR_INVALIDCALL;
            }
            bit = state == D3DSAMP_MINFILTER ? d3d9MinLinear : d3d9MagLinear;
            enabled = value == D3DTEXF_LINEAR;
            break;
        case D3DSAMP_MIPFILTER:
            return value == D3DTEXF_NONE ? D3D_OK : D3DERR_INVALIDCALL;
        default:
            return E_NOTIMPL;
    }
    samplerFlags = (samplerFlags & ~bit) | (enabled ? bit : 0);
    return D3D_OK;
