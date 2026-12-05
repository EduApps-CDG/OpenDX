#include "../private.hpp"
#include <config.hpp>
#include "../../../../device_backend.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "../../../dispatch.hpp"
#endif
#include "../../../../../opendx/gpu/clip.hpp"

#include <algorithm>
#include <array>
#include <cmath>
#include <cstring>
#include <limits>

namespace {

struct ClipVertex {
    std::array<float, 4> position;
    std::array<float, 4> color;
    std::array<float, 2> uv;
};

struct ScreenVertex {
    float x, y, z, rhw;
    D3DCOLOR color;
    float u, v;
};

/** Multiplies two D3D matrices in row-vector order. */
D3DMATRIX multiply(const D3DMATRIX& left, const D3DMATRIX& right) {
    D3DMATRIX result{};
    // Each output coefficient is a row dotted with a column.
    for (unsigned row = 0; row < 4; ++row) {
        // Keep the row and column separate from the contracted dimension.
        for (unsigned column = 0; column < 4; ++column) {
            // Accumulate the four products in the output coefficient.
            for (unsigned axis = 0; axis < 4; ++axis) {
                result.m[row][column] += left.m[row][axis] * right.m[axis][column];
            }
        }
    }
    return result;
}

/** Reads an unaligned XYZ/diffuse vertex and applies the combined D3D matrix. */
ClipVertex transformVertex(const unsigned char* data, const D3DMATRIX& matrix, bool textured) {
    float xyz[3];
    D3DCOLOR diffuse = 0xffffffffu;
    std::memcpy(xyz, data, sizeof(xyz));
    ClipVertex vertex{};
    // TEX1 supplies UV in place of the diffuse color for this fixed-function layout.
    if (textured) {
        std::memcpy(vertex.uv.data(), data + sizeof(xyz), sizeof(float) * vertex.uv.size());
    } else {
        std::memcpy(&diffuse, data + sizeof(xyz), sizeof(diffuse));
    }
    // Homogeneous input W is one. Unpack color for interpolation at clip edges.
    for (unsigned i = 0; i < 4; ++i) {
        vertex.position[i] = xyz[0] * matrix.m[0][i] + xyz[1] * matrix.m[1][i] +
            xyz[2] * matrix.m[2][i] + matrix.m[3][i];
        vertex.color[i] = float((diffuse >> (i * 8)) & 255);
    }
    return vertex;
}

/** Maps a clipped homogeneous vertex into the active viewport and its depth range. */
ScreenVertex toScreen(const ClipVertex& vertex, const D3DVIEWPORT9& viewport) {
    const auto& p = vertex.position;
    const float rhw = 1.0f / p[3];
    D3DCOLOR color = 0;
    // Round each interpolated channel back to the diffuse vertex layout.
    for (unsigned i = 0; i < 4; ++i) {
        color |= D3DCOLOR(std::lround(vertex.color[i])) << (i * 8);
    }
    const float depth = std::clamp(p[2] * rhw, 0.0f, 1.0f);
    return {viewport.X + (p[0] * rhw + 1) * (viewport.Width * 0.5f),
            viewport.Y + (1 - p[1] * rhw) * (viewport.Height * 0.5f),
            viewport.MinZ + depth * (viewport.MaxZ - viewport.MinZ), rhw, color, vertex.uv[0], vertex.uv[1]};
}

} // namespace

/** Implements the shared native IDirect3DDevice9::DrawPrimitiveUP operation. */
[[gnu::visibility("hidden")]] HRESULT WINAPI IDirect3DDevice9::nativeDrawPrimitiveUP(D3DPRIMITIVETYPE type, UINT primitiveCount, const void* vertices, UINT stride) {
    const bool transformed = (vertexFormat & D3DFVF_XYZRHW) != 0;
    const bool textured = (vertexFormat & D3DFVF_TEX1) != 0;
    const UINT vertexBytes = (transformed ? 4 : 3) * sizeof(float) +
        (textured ? 2 * sizeof(float) : sizeof(D3DCOLOR));
    if (!inScene || !vertexFormat || type != D3DPT_TRIANGLELIST || stride < vertexBytes ||
        primitiveCount > std::numeric_limits<UINT>::max() / 3) {
        return D3DERR_INVALIDCALL;
    }
    if (!primitiveCount) {
        return D3D_OK;
    }
    const UINT vertexCount = primitiveCount * 3;
    if (!vertices || (std::numeric_limits<size_t>::max() - vertexBytes) /
                    (vertexCount - 1) < stride) {
        return D3DERR_INVALIDCALL;
    }
    // The implicit depth attachment must cover the selected color target.
    if (depthEnabled && (renderTarget.width > backbufferSize.width || renderTarget.height > backbufferSize.height)) {
        return D3DERR_INVALIDCALL;
    }
    // Pretransformed vertices keep the original direct staging path.
    if (!backend || transformed) {
        return backend ? backend->drawTriangles(vertices, vertexCount, stride, cullMode, depthEnabled) : E_NOTIMPL;
    }
    // This layout only supports unlit diffuse vertices.
    if (lighting) {
        return E_NOTIMPL;
    }
    const auto* image = textured && texture ? texture->data : nullptr;
    // Sampling a managed texture while the application writes it is unsupported.
    if (image && (image->locked || texture == colorTexture)) {
        return D3DERR_INVALIDCALL;
    }

    const auto matrix = multiply(multiply(transforms[0], transforms[1]), transforms[2]);
    const auto* source = static_cast<const unsigned char*>(vertices);
    std::array<ScreenVertex, 252> staged;
    UINT stagedCount = 0;
    // Clip in bounded chunks so arbitrarily large UP draws need no extra heap storage.
    for (UINT triangle = 0; triangle < vertexCount; triangle += 3) {
        std::array<ClipVertex, 9> polygon{};
        bool valid = true;
        // Drop non-finite inputs before they can enter the GPU packet stream.
        for (unsigned i = 0; i < 3; ++i) {
            polygon[i] = transformVertex(source + size_t(triangle + i) * stride, matrix, textured);
            valid &= std::all_of(polygon[i].position.begin(), polygon[i].position.end(),
                                 static_cast<bool (*)(float)>(std::isfinite));
            valid &= std::isfinite(polygon[i].uv[0]) && std::isfinite(polygon[i].uv[1]);
        }
        const unsigned count = valid ? odx::gpu::clipTriangle(polygon) : 0;
        // Triangulate the clipped polygon as a fan, ignoring singular projections.
        for (unsigned i = 1; i + 1 < count; ++i) {
            const auto& a = polygon[0];
            const auto& b = polygon[i];
            const auto& c = polygon[i + 1];
            const auto minW = std::numeric_limits<float>::min();
            // W=0 is the frustum apex and cannot be divided into screen coordinates.
            if (a.position[3] < minW || b.position[3] < minW || c.position[3] < minW) {
                continue;
            }
            staged[stagedCount++] = toScreen(a, viewport);
            staged[stagedCount++] = toScreen(b, viewport);
            staged[stagedCount++] = toScreen(c, viewport);
            // Submit full chunks before using the stack storage again.
            if (stagedCount == staged.size()) {
                const HRESULT result = backend->drawTriangles(staged.data(), stagedCount, sizeof(ScreenVertex),
                                                              cullMode, depthEnabled, image, samplerFlags);
                // Preserve the first backend failure.
                if (FAILED(result)) {
                    return result;
                }
                stagedCount = 0;
            }
        }
    }
    return stagedCount ? backend->drawTriangles(staged.data(), stagedCount, sizeof(ScreenVertex),
                                                cullMode, depthEnabled, image, samplerFlags) : D3D_OK;
}

/** Validates and records a triangle list while the caller's vertices are valid. */
HRESULT WINAPI IDirect3DDevice9::DrawPrimitiveUP(D3DPRIMITIVETYPE type, UINT primitiveCount,
                                                const void* vertices, UINT stride) {
    return ODX_DRI_CALL((backend && backend->driDevice ? *backend->driDevice : odx::dri::d3d9::Dispatch<IDirect3DDevice9>::get()), DrawPrimitiveUP, type, primitiveCount, vertices, stride);
}
