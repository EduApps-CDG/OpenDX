#include <d3d9.h>

#include "../../../../device_backend.hpp"

/** Binds an owned pixel shader or restores fixed-function shading on the next draw. */
HRESULT WINAPI IDirect3DDevice9::SetPixelShader(IDirect3DPixelShader9* shader) {
    // The backend borrows the object from the device's private binding reference.
    if (!backend) return D3DERR_INVALIDCALL;
    auto* const previous = backend->pixelShader;
    if (previous == shader) return D3D_OK;

    // A shader created by another device cannot be queued on this device.
    if (shader) {
        if (shader->device != this) return D3DERR_INVALIDCALL;
        shader->retainBinding();
    }
    backend->pixelShader = shader;
    // Draw recording snapshots the shader state, allowing later binds to release this reference.
    if (previous) previous->releaseBinding();
    return D3D_OK;
}

/** Returns an owned reference to the current shader, or a null fixed-function binding. */
HRESULT WINAPI IDirect3DDevice9::GetPixelShader(IDirect3DPixelShader9** shader) {
    if (!shader) return D3DERR_INVALIDCALL;
    *shader = nullptr;
    // A null value is valid when the device uses fixed-function pixel processing.
    if (!backend) return D3DERR_INVALIDCALL;
    if (auto* current = backend->pixelShader) {
        current->AddRef();
        *shader = current;
    }
    return D3D_OK;
}
