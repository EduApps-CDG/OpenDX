#include "../opendx/gpu/dri.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "dri/dispatch.hpp"
#endif
#include "device_backend.hpp"
#include "../opendx/gpu/clip.hpp"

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

#ifdef OPENDX_NATIVE_DRI
void D3D9DeviceBackend::setDriGeneration(IDirect3DDevice9& device, odx::dri::Generation generation) {
    // The legacy backends can provide a device without the shared native backend.
    if (!device.backend) return;
    device.backend->driGeneration = generation;
    device.backend->driDevice = &odx::dri::d3d9::Dispatch<IDirect3DDevice9>::get(generation);
}
#endif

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
    const auto nativeAddRef = [&](auto&&...) -> ULONG {
#include "dri/generic/native/IDirect3DDevice9/AddRef.inc"
    };
    return ODX_DRI_CALL((backend && backend->driDevice ? *backend->driDevice : odx::dri::d3d9::Dispatch<IDirect3DDevice9>::get()), AddRef);
}

/** Frees the device and its native resources when the last reference is released. */
ULONG WINAPI IDirect3DDevice9::Release() {
    const auto nativeRelease = [&](auto&&...) -> ULONG {
#include "dri/generic/native/IDirect3DDevice9/Release.inc"
    };
    return ODX_DRI_CALL((backend && backend->driDevice ? *backend->driDevice : odx::dri::d3d9::Dispatch<IDirect3DDevice9>::get()), Release);
}

/** Reports whether the device can be used or reset on the current thread. */
HRESULT WINAPI IDirect3DDevice9::TestCooperativeLevel() {
    const auto nativeTestCooperativeLevel = [&](auto&&...) -> HRESULT {
#include "dri/generic/native/IDirect3DDevice9/TestCooperativeLevel.inc"
    };
    return ODX_DRI_CALL((backend && backend->driDevice ? *backend->driDevice : odx::dri::d3d9::Dispatch<IDirect3DDevice9>::get()), TestCooperativeLevel);
}

/** Changes the backbuffer and clears the device state on a successful reset. */
HRESULT WINAPI IDirect3DDevice9::Reset(D3DPRESENT_PARAMETERS* parameters) {
    const auto nativeReset = [&](auto&&...) -> HRESULT {
#include "dri/generic/native/IDirect3DDevice9/Reset.inc"
    };
    return ODX_DRI_CALL((backend && backend->driDevice ? *backend->driDevice : odx::dri::d3d9::Dispatch<IDirect3DDevice9>::get()), Reset, parameters);
}

/** Opens a scene, rejecting an attempt to nest scenes. */
HRESULT WINAPI IDirect3DDevice9::BeginScene() {
    const auto nativeBeginScene = [&](auto&&...) -> HRESULT {
#include "dri/generic/native/IDirect3DDevice9/BeginScene.inc"
    };
    return ODX_DRI_CALL((backend && backend->driDevice ? *backend->driDevice : odx::dri::d3d9::Dispatch<IDirect3DDevice9>::get()), BeginScene);
}

/** Closes the current scene and rejects a call without a preceding BeginScene. */
HRESULT WINAPI IDirect3DDevice9::EndScene() {
    const auto nativeEndScene = [&](auto&&...) -> HRESULT {
#include "dri/generic/native/IDirect3DDevice9/EndScene.inc"
    };
    return ODX_DRI_CALL((backend && backend->driDevice ? *backend->driDevice : odx::dri::d3d9::Dispatch<IDirect3DDevice9>::get()), EndScene);
}

/** Configures the supported position and diffuse-color vertex declaration. */
HRESULT WINAPI IDirect3DDevice9::SetFVF(DWORD format) {
    const auto nativeSetFVF = [&](auto&&...) -> HRESULT {
#include "dri/generic/native/IDirect3DDevice9/SetFVF.inc"
    };
    return ODX_DRI_CALL((backend && backend->driDevice ? *backend->driDevice : odx::dri::d3d9::Dispatch<IDirect3DDevice9>::get()), SetFVF, format);
}

/** Updates one fixed-function matrix without changing the other transforms. */
HRESULT WINAPI IDirect3DDevice9::SetTransform(D3DTRANSFORMSTATETYPE state, const D3DMATRIX* matrix) {
    const auto nativeSetTransform = [&](auto&&...) -> HRESULT {
#include "dri/generic/native/IDirect3DDevice9/SetTransform.inc"
    };
    return ODX_DRI_CALL((backend && backend->driDevice ? *backend->driDevice : odx::dri::d3d9::Dispatch<IDirect3DDevice9>::get()), SetTransform, state, matrix);
}

/** Updates supported render state, rejecting values the device cannot use. */
HRESULT WINAPI IDirect3DDevice9::SetRenderState(D3DRENDERSTATETYPE state, DWORD value) {
    const auto nativeSetRenderState = [&](auto&&...) -> HRESULT {
#include "dri/generic/native/IDirect3DDevice9/SetRenderState.inc"
    };
    return ODX_DRI_CALL((backend && backend->driDevice ? *backend->driDevice : odx::dri::d3d9::Dispatch<IDirect3DDevice9>::get()), SetRenderState, state, value);
}

/** Validates and records a triangle list while the caller's vertices are valid. */
HRESULT WINAPI IDirect3DDevice9::DrawPrimitiveUP(D3DPRIMITIVETYPE type, UINT primitiveCount,
                                                const void* vertices, UINT stride) {
    const auto nativeDrawPrimitiveUP = [&](auto&&...) -> HRESULT {
#include "dri/generic/native/IDirect3DDevice9/DrawPrimitiveUP.inc"
    };
    return ODX_DRI_CALL((backend && backend->driDevice ? *backend->driDevice : odx::dri::d3d9::Dispatch<IDirect3DDevice9>::get()), DrawPrimitiveUP, type, primitiveCount, vertices, stride);
}

/** Clears the requested full color or depth attachments on the selected backend. */
HRESULT WINAPI IDirect3DDevice9::Clear(DWORD Count, const D3DRECT* pRects, DWORD Flags, D3DCOLOR Color, float Z, DWORD argument5) {
    const auto nativeClear = [&](auto&&...) -> HRESULT {
#include "dri/generic/native/IDirect3DDevice9/Clear.inc"
    };
    return ODX_DRI_CALL((backend && backend->driDevice ? *backend->driDevice : odx::dri::d3d9::Dispatch<IDirect3DDevice9>::get()), Clear, Count, pRects, Flags, Color, Z, argument5);
}

/** Submits the recorded frame to the device's window outside an active scene. */
HRESULT WINAPI IDirect3DDevice9::Present(const RECT* pSourceRect, const RECT* pDestRect,
                                         HWND hDestWindowOverride, const void* pDirtyRegion) {
    const auto nativePresent = [&](auto&&...) -> HRESULT {
#include "dri/generic/native/IDirect3DDevice9/Present.inc"
    };
    return ODX_DRI_CALL((backend && backend->driDevice ? *backend->driDevice : odx::dri::d3d9::Dispatch<IDirect3DDevice9>::get()), Present, pSourceRect, pDestRect, hDestWindowOverride, pDirtyRegion);
}
