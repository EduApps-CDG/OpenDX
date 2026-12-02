#include "device_backend.hpp"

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

/** Clips a triangle against the six D3D homogeneous frustum planes. */
unsigned clipTriangle(std::array<ClipVertex, 9>& polygon) {
    unsigned count = 3;
    // The near plane is Z=0. The other pairs clip against positive or negative W.
    for (unsigned plane = 0; plane < 6 && count; ++plane) {
        /** Returns the signed distance up to the common plane normalization. */
        const auto distance = [plane](const ClipVertex& vertex) {
            const auto& p = vertex.position;
            return plane == 4 ? p[2] : p[3] + (plane % 2 ? -p[plane / 2] : p[plane / 2]);
        };
        std::array<ClipVertex, 9> clipped{};
        unsigned size = 0;
        auto previous = polygon[count - 1];
        float before = distance(previous);
        // Follow the original perimeter so each output triangle retains its winding.
        for (unsigned i = 0; i < count; ++i) {
            const auto& current = polygon[i];
            const float after = distance(current);
            // Endpoints on the plane are already emitted as original vertices.
            if ((before < 0 && after > 0) || (before > 0 && after < 0)) {
                const float t = before / (before - after);
                auto& intersection = clipped[size++];
                // Interpolate attributes before the perspective divide.
                for (unsigned component = 0; component < 4; ++component) {
                    intersection.position[component] =
                        std::lerp(previous.position[component], current.position[component], t);
                    intersection.color[component] =
                        std::lerp(previous.color[component], current.color[component], t);
                }
                intersection.uv = {std::lerp(previous.uv[0], current.uv[0], t),
                                   std::lerp(previous.uv[1], current.uv[1], t)};
            }
            // Retain the endpoint on or inside this plane.
            if (after >= 0) {
                clipped[size++] = current;
            }
            previous = current;
            before = after;
        }
        polygon = clipped;
        count = size;
    }
    return count;
}

/** Maps a clipped vertex onto the full D3D backbuffer viewport. */
ScreenVertex toScreen(const ClipVertex& vertex, UINT width, UINT height) {
    const auto& p = vertex.position;
    const float rhw = 1.0f / p[3];
    D3DCOLOR color = 0;
    // Round each interpolated channel back to the diffuse vertex layout.
    for (unsigned i = 0; i < 4; ++i) {
        color |= D3DCOLOR(std::lround(vertex.color[i])) << (i * 8);
    }
    return {(p[0] * rhw + 1) * (width * 0.5f), (1 - p[1] * rhw) * (height * 0.5f),
            std::clamp(p[2] * rhw, 0.0f, 1.0f), rhw, color, vertex.uv[0], vertex.uv[1]};
}

} // namespace

/** Initializes the common device state before a backend attaches its resources. */
IDirect3DDevice9::IDirect3DDevice9()
    : IUnknown{}, hFocusWindow(nullptr), resourceOwner(d3d9ResourceIdentity()) {
}

/** Releases the backend and its graphics resources, if attached. */
IDirect3DDevice9::~IDirect3DDevice9() {
    SetTexture(0, nullptr);
    delete backend;
}

/** Transfers backend ownership and records its presentation window. */
void D3D9DeviceBackend::attach(IDirect3DDevice9& device, HWND window, D3D9DeviceBackend* backend,
                              DWORD behavior, const D3DPRESENT_PARAMETERS& parameters) {
    device.hFocusWindow = window;
    device.backend = backend;
    device.softwareVertexProcessing = (behavior & D3DCREATE_SOFTWARE_VERTEXPROCESSING) != 0;
    device.resetRenderState(parameters.BackBufferWidth, parameters.BackBufferHeight,
                            parameters.EnableAutoDepthStencil);
}

/** Restores identity matrices and the D3D9 defaults used by the fixed-function path. */
void IDirect3DDevice9::resetRenderState(UINT width, UINT height, bool depth) {
    viewportWidth = width;
    viewportHeight = height;
    hasDepth = depthEnabled = depth;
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

/** Increments the number of references to the device. */
ULONG WINAPI IDirect3DDevice9::AddRef() {
    return __atomic_add_fetch(&references, 1, __ATOMIC_RELAXED);
}

/** Frees the device and its native resources when the last reference is released. */
ULONG WINAPI IDirect3DDevice9::Release() {
    const ULONG remaining = __atomic_sub_fetch(&references, 1, __ATOMIC_ACQ_REL);
    if (!remaining) {
        delete this;
    }
    return remaining;
}

/** Reports whether the device can be used or reset on the current thread. */
HRESULT WINAPI IDirect3DDevice9::TestCooperativeLevel() {
    return owner == std::this_thread::get_id() ?
        (backend ? backend->cooperativeLevel() : D3D_OK) : D3DERR_INVALIDCALL;
}

/** Changes the backbuffer and clears the device state on a successful reset. */
HRESULT WINAPI IDirect3DDevice9::Reset(D3DPRESENT_PARAMETERS* parameters) {
    if (!parameters || inScene || owner != std::this_thread::get_id()) {
        return D3DERR_INVALIDCALL;
    }
    if (!backend) {
        return E_NOTIMPL;
    }
    UINT width = 0;
    UINT height = 0;
    const HRESULT result = backend->reset(hFocusWindow, *parameters, width, height);
    if (SUCCEEDED(result)) {
        resetRenderState(width, height, parameters->EnableAutoDepthStencil);
        parameters->BackBufferWidth = 0;
        parameters->BackBufferHeight = 0;
        parameters->BackBufferCount = 0;
        if (parameters->Windowed) {
            parameters->BackBufferFormat = D3DFMT_UNKNOWN;
        }
    }
    return result;
}

/** Opens a scene, rejecting an attempt to nest scenes. */
HRESULT WINAPI IDirect3DDevice9::BeginScene() {
    if (inScene) {
        return D3DERR_INVALIDCALL;
    }
    inScene = true;
    return D3D_OK;
}

/** Closes the current scene and rejects a call without a preceding BeginScene. */
HRESULT WINAPI IDirect3DDevice9::EndScene() {
    if (!inScene) {
        return D3DERR_INVALIDCALL;
    }
    inScene = false;
    return D3D_OK;
}

/** Configures the supported position and diffuse-color vertex declaration. */
HRESULT WINAPI IDirect3DDevice9::SetFVF(DWORD format) {
    // The software vertex path consumes object-space positions without normals.
    if (format != (D3DFVF_XYZRHW | D3DFVF_DIFFUSE) &&
        !(softwareVertexProcessing &&
          (format == (D3DFVF_XYZ | D3DFVF_DIFFUSE) || format == (D3DFVF_XYZ | D3DFVF_TEX1)))) {
        return D3DERR_INVALIDCALL;
    }
    vertexFormat = format;
    return D3D_OK;
}

/** Updates one fixed-function matrix without changing the other transforms. */
HRESULT WINAPI IDirect3DDevice9::SetTransform(D3DTRANSFORMSTATETYPE state, const D3DMATRIX* matrix) {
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
}

/** Updates supported render state, rejecting values the device cannot use. */
HRESULT WINAPI IDirect3DDevice9::SetRenderState(D3DRENDERSTATETYPE state, DWORD value) {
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
}

/** Validates and records a triangle list while the caller's vertices are valid. */
HRESULT WINAPI IDirect3DDevice9::DrawPrimitiveUP(D3DPRIMITIVETYPE type, UINT primitiveCount,
                                                const void* vertices, UINT stride) {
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
    if (image && image->locked) {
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
        const unsigned count = valid ? clipTriangle(polygon) : 0;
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
            staged[stagedCount++] = toScreen(a, viewportWidth, viewportHeight);
            staged[stagedCount++] = toScreen(b, viewportWidth, viewportHeight);
            staged[stagedCount++] = toScreen(c, viewportWidth, viewportHeight);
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

/** Clears the requested full color or depth attachments on the selected backend. */
HRESULT WINAPI IDirect3DDevice9::Clear(DWORD Count, const D3DRECT* pRects, DWORD Flags,
                                       D3DCOLOR Color, float Z, DWORD) {
    // Only full clears of the supported attachments can be recorded.
    if (Count != 0 || pRects != nullptr || !Flags || (Flags & ~(D3DCLEAR_TARGET | D3DCLEAR_ZBUFFER))) {
        return E_NOTIMPL;
    }
    // Reject invalid depth requests before queuing any part of a combined clear.
    if ((Flags & D3DCLEAR_ZBUFFER) && (!hasDepth || !(Z >= 0 && Z <= 1))) {
        return D3DERR_INVALIDCALL;
    }
    return backend ? backend->clear(Flags, Color, Z) : E_NOTIMPL;
}

/** Submits the recorded frame to the device's window outside an active scene. */
HRESULT WINAPI IDirect3DDevice9::Present(const RECT* pSourceRect, const RECT* pDestRect,
                                         HWND hDestWindowOverride, const void* pDirtyRegion) {
    if (inScene) {
        return D3DERR_INVALIDCALL;
    }
    HWND window = hDestWindowOverride ? hDestWindowOverride : hFocusWindow;
    if (!backend) {
        return window ? S_OK : E_FAIL;
    }
    if (pSourceRect || pDestRect || pDirtyRegion) {
        return E_NOTIMPL;
    }
    return backend->present(window);
}
