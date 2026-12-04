// Native operations shared with idirect3ddevice9.cpp.

    // The software vertex path consumes object-space positions without normals.
    if (format != (D3DFVF_XYZRHW | D3DFVF_DIFFUSE) &&
        !(softwareVertexProcessing &&
          (format == (D3DFVF_XYZ | D3DFVF_DIFFUSE) || format == (D3DFVF_XYZ | D3DFVF_TEX1)))) {
        return D3DERR_INVALIDCALL;
    }
    vertexFormat = format;
    return D3D_OK;
