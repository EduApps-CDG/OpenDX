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
#if defined(__SSE2__)
#include <emmintrin.h>
#endif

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

/** Returns the consumed bytes of a supported fixed-function vertex. */
UINT vertexSize(DWORD format) {
    const bool transformed = (format & D3DFVF_XYZRHW) != 0;
    const bool textured = (format & D3DFVF_TEX1) != 0;
    // Screen-space layouts retain diffuse color even when texture coordinates follow it.
    if (transformed) {
        return 4 * sizeof(float) + sizeof(D3DCOLOR) + (textured ? 2 * sizeof(float) : 0) +
            ((format & D3DFVF_SPECULAR) ? sizeof(D3DCOLOR) : 0);
    }
    return 3 * sizeof(float) + (textured ? 2 * sizeof(float) : sizeof(D3DCOLOR));
}

/** Copies XYZRHW, diffuse and optional UV into the layout consumed by the renderer. */
void stageScreenVertex(ScreenVertex& output, const unsigned char* source, UINT uvOffset) {
    std::memcpy(&output, source, offsetof(ScreenVertex, u));
    // Specular is an optional input word before UV, outside the supported fixed-function lighting states.
    if (uvOffset) std::memcpy(&output.u, source + uvOffset, 2 * sizeof(float));
}

/** Reads either index size from unaligned application data. */
template<class Index>
UINT readIndex(const unsigned char* indices, size_t offset) {
    Index index;
    std::memcpy(&index, indices + offset * sizeof(Index), sizeof(index));
    return index;
}

/** Validates the complete index stream before recording any part of the draw. */
template<class Index>
bool indicesInRange(const unsigned char* indices, size_t count, UINT first, UINT length) {
    size_t i = 0;
#if defined(__SSE2__)
    // Four unsigned 32-bit indices can be checked together, without reading past the stream.
    if constexpr (sizeof(Index) == sizeof(uint32_t)) {
        const auto start = _mm_set1_epi32(first);
        const auto sign = _mm_set1_epi32(std::numeric_limits<int>::min());
        const auto limit = _mm_xor_si128(_mm_set1_epi32(length - 1), sign);
        for (; count - i >= 4; i += 4) {
            const auto group = _mm_loadu_si128(reinterpret_cast<const __m128i_u*>(indices + i * sizeof(Index)));
            const auto distance = _mm_xor_si128(_mm_sub_epi32(group, start), sign);
            if (_mm_movemask_epi8(_mm_cmpgt_epi32(distance, limit))) return false;
        }
    }
#endif
    // Validate a short tail or the 16-bit index format without an overread.
    for (; i < count; ++i) {
        // Unsigned subtraction rejects values below the first vertex as well as values above the range.
        if (readIndex<Index>(indices, i) - first >= length) return false;
    }
    return true;
}

/** Maps each triangle to its three positions in a list, strip or fan index stream. */
std::array<size_t, 3> triangleIndices(D3DPRIMITIVETYPE type, size_t triangle) {
    // Triangle lists have no reuse between consecutive entries in the index stream.
    if (type == D3DPT_TRIANGLELIST) return {triangle * 3, triangle * 3 + 1, triangle * 3 + 2};
    // A fan shares its first vertex. A strip alternates winding on every other triangle.
    if (type == D3DPT_TRIANGLEFAN) return {0, triangle + 1, triangle + 2};
    const size_t odd = triangle & 1;
    return {triangle + odd, triangle + (odd ^ 1), triangle + 2};
}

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
    const UINT vertexBytes = vertexSize(vertexFormat);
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
    // Pretransformed vertices keep the original direct staging path.
    if (!backend || (transformed && !textured)) {
        return backend ? backend->drawTriangles(vertices, vertexCount, stride, cullMode, depthEnabled) : E_NOTIMPL;
    }
    // Lighting is unused for XYZRHW; the object-space layouts only support unlit vertices.
    if (!transformed && lighting) {
        return E_NOTIMPL;
    }
    const auto* image = textured && texture ? texture->data : nullptr;
    // Sampling a managed texture while the application writes it is unsupported.
    if (image && (image->locked || texture == colorTexture)) {
        return D3DERR_INVALIDCALL;
    }

    const auto* source = static_cast<const unsigned char*>(vertices);
    std::array<ScreenVertex, 252> staged;
    // Strip the optional specular word before forwarding screen-space UVs.
    if (transformed) {
        const UINT uvOffset = vertexBytes - 2 * sizeof(float);
        for (UINT first = 0; first < vertexCount;) {
            const UINT count = std::min(vertexCount - first, static_cast<UINT>(staged.size()));
            for (UINT i = 0; i < count; ++i) {
                stageScreenVertex(staged[i], source + size_t(first + i) * stride, uvOffset);
            }
            const HRESULT result = backend->drawTriangles(staged.data(), count, sizeof(ScreenVertex),
                                                          cullMode, depthEnabled, image, samplerFlags);
            if (FAILED(result)) return result;
            first += count;
        }
        return D3D_OK;
    }

    const auto matrix = multiply(multiply(transforms[0], transforms[1]), transforms[2]);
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

/** Validates both UP buffers and records their triangles on the active color target. */
HRESULT WINAPI IDirect3DDevice9::DrawIndexedPrimitiveUP(D3DPRIMITIVETYPE type, UINT minVertexIndex,
    UINT numVertices, UINT primitiveCount, const void* indices, D3DFORMAT indexFormat,
    const void* vertices, UINT stride) {
    const bool list = type == D3DPT_TRIANGLELIST;
    const bool shortIndices = indexFormat == D3DFMT_INDEX16;
    const UINT vertexBytes = vertexSize(vertexFormat);
    // Only triangle topologies and the two D3D9 unsigned index formats are supported.
    if (!inScene || !vertexFormat || stride < vertexBytes ||
        !(list || type == D3DPT_TRIANGLESTRIP || type == D3DPT_TRIANGLEFAN) ||
        !(shortIndices || indexFormat == D3DFMT_INDEX32)) return D3DERR_INVALIDCALL;
    if (!primitiveCount) return D3D_OK;

    const auto end = uint64_t(minVertexIndex) + numVertices;
    const auto indexCount = list ? uint64_t(primitiveCount) * 3 : uint64_t(primitiveCount) + 2;
    const auto maxBytes = size_t(std::numeric_limits<std::ptrdiff_t>::max());
    // Check all byte offsets before dereferencing caller memory.
    if (!indices || !vertices || !numVertices || end > uint64_t(UINT32_MAX) + 1 ||
        indexCount > maxBytes / (shortIndices ? sizeof(uint16_t) : sizeof(uint32_t)) ||
        end - 1 > (maxBytes - vertexBytes) / stride) return D3DERR_INVALIDCALL;
    if (!backend) return E_NOTIMPL;
    const auto* indexData = static_cast<const unsigned char*>(indices);
    const bool valid = shortIndices ? indicesInRange<uint16_t>(indexData, indexCount, minVertexIndex, numVertices) :
                                     indicesInRange<uint32_t>(indexData, indexCount, minVertexIndex, numVertices);
    // Reject out-of-range indices without partially drawing earlier triangles.
    if (!valid) return D3DERR_INVALIDCALL;

    const bool transformed = (vertexFormat & D3DFVF_XYZRHW) != 0;
    const bool textured = (vertexFormat & D3DFVF_TEX1) != 0;
    const auto* image = textured && texture ? texture->data : nullptr;
    // A sampled texture cannot still be locked or be the active color target.
    if (image && (image->locked || texture == colorTexture)) return D3DERR_INVALIDCALL;
    const UINT uvOffset = textured ? vertexBytes - 2 * sizeof(float) : 0;
    // Intel records the common XYZRHW list directly into the mapped GPU vertex arena.
    if (transformed && list && indexCount <= UINT32_MAX) {
        const D3D9IndexedTriangles input{vertices, indices, static_cast<UINT>(indexCount), stride, uvOffset, shortIndices};
        const HRESULT result = backend->drawIndexedTriangles(input, cullMode, depthEnabled, image, samplerFlags);
        // The software path can still stage the same list through its ordinary triangles entry point.
        if (result != E_NOTIMPL) return result;
    }
    return drawIndexedUPExpanded(type, primitiveCount, indices, shortIndices, vertices, stride, vertexBytes, uvOffset);
}

/** Stages the portable triangle-list expansion out of the direct recording path. */
[[gnu::noinline]] HRESULT IDirect3DDevice9::drawIndexedUPExpanded(D3DPRIMITIVETYPE type, UINT primitiveCount,
    const void* indices, bool shortIndices, const void* vertices, UINT stride, UINT vertexBytes, UINT uvOffset) {
    const bool transformed = (vertexFormat & D3DFVF_XYZRHW) != 0;
    const auto* image = uvOffset && texture ? texture->data : nullptr;
    const auto* indexData = static_cast<const unsigned char*>(indices);
    const auto* vertexData = static_cast<const unsigned char*>(vertices);
    std::array<ScreenVertex, 252> staged;
    // Flatten only bounded chunks, retaining the application's triangle order across submissions.
    for (UINT first = 0; first < primitiveCount;) {
        const UINT count = std::min(primitiveCount - first, static_cast<UINT>(staged.size() / 3));
        UINT written = 0;
        // Expand strips and fans into the same triangle list the backend already consumes.
        for (UINT i = 0; i < count; ++i) {
            for (const auto offset : triangleIndices(type, first + i)) {
                const UINT index = shortIndices ? readIndex<uint16_t>(indexData, offset) :
                                                  readIndex<uint32_t>(indexData, offset);
                const auto* source = vertexData + size_t(index) * stride;
                // Object-space data retains its original FVF for clipping and transformation.
                if (transformed) stageScreenVertex(staged[written], source, uvOffset);
                else std::memcpy(&staged[written], source, vertexBytes);
                ++written;
            }
        }
        const HRESULT result = transformed
            ? backend->drawTriangles(staged.data(), written, sizeof(ScreenVertex), cullMode, depthEnabled, image, samplerFlags)
            : nativeDrawPrimitiveUP(D3DPT_TRIANGLELIST, count, staged.data(), sizeof(ScreenVertex));
        // Stop at the first backend failure.
        if (FAILED(result)) return result;
        first += count;
    }
    return D3D_OK;
}

/** Validates and records a triangle list while the caller's vertices are valid. */
HRESULT WINAPI IDirect3DDevice9::DrawPrimitiveUP(D3DPRIMITIVETYPE type, UINT primitiveCount,
                                                const void* vertices, UINT stride) {
    return ODX_DRI_CALL((backend && backend->driDevice ? *backend->driDevice : odx::dri::d3d9::Dispatch<IDirect3DDevice9>::get()), DrawPrimitiveUP, type, primitiveCount, vertices, stride);
}
