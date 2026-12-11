#include "../private.hpp"
#include <config.hpp>
#include "../../../../device_backend.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "../../../dispatch.hpp"
#endif

/** Restores identity matrices and the D3D9 defaults used by the fixed-function path. */
void IDirect3DDevice9::resetRenderState(UINT width, UINT height, bool depth) {
    // The new pipeline starts in fixed-function mode with zero shader constants.
    if (auto* shader = backend->pixelShader) {
        backend->pixelShader = nullptr;
        shader->releaseBinding();
    }
    backend->pixelShaderConstants.reset();
    // A replacement swap chain starts with the primary backbuffer only.
    backend->auxiliaryTargetMask = 0;
    backend->auxiliaryTargets[0] = backend->auxiliaryTargets[1] = nullptr;
    for (auto*& surface : auxiliaryColorSurfaces) {
        if (surface && surface->texture) surface->texture->Release();
        surface = nullptr;
    }
    backbufferSize = renderTarget = {width, height};
    viewport = {0, 0, width, height, 0.0f, 1.0f};
    hasDepth = depthEnabled = depth;
    alphaBlendEnabled = false;
    cullMode = D3DCULL_CCW;
    lighting = true;
    vertexFormat = 0;
    SetTexture(0, nullptr);
    samplerFlags = 0;
    // World, view, and projection each start as identity.
    for (auto& matrix : transforms) {
        matrix = {};
        // Clear the off-diagonal coefficients before setting the diagonal.
        for (unsigned axis = 0; axis < 4; ++axis) {
            matrix.m[axis][axis] = 1;
        }
    }
}
