#include <d3d9.h>

/** Clears the optional vertex shader binding. The current renderer has only a fixed-function vertex stage. */
HRESULT WINAPI IDirect3DDevice9::SetVertexShader(IDirect3DVertexShader9* shader) {
    return shader ? D3DERR_INVALIDCALL : D3D_OK;
}

/** Returns the current null binding without acquiring any resources. */
HRESULT WINAPI IDirect3DDevice9::GetVertexShader(IDirect3DVertexShader9** shader) {
    if (!shader) return D3DERR_INVALIDCALL;
    *shader = nullptr;
    return D3D_OK;
}
