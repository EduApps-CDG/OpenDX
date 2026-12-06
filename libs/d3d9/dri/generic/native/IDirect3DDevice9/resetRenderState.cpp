#include "../private.hpp"
#include <config.hpp>
#include "../../../../device_backend.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "../../../dispatch.hpp"
#endif

/** Restores identity matrices and the D3D9 defaults used by the fixed-function path. */
void IDirect3DDevice9::resetRenderState(UINT width, UINT height, bool depth) {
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
