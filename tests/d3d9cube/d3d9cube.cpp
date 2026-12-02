#include "platform.hpp"
#include <winuser.h>

#include "../frame_benchmark.hpp"
#include "logo_texture.hpp"

#include <algorithm>
#include <array>
#include <cmath>
#include <cstdlib>
#include <cstring>

namespace {

using Clock = std::chrono::steady_clock;
constexpr char windowClass[] = "OpenDXD3D9Cube";
constexpr char title[] = "OpenDX Direct3D 9 Cube";
constexpr unsigned faceCount = 6;
constexpr unsigned verticesPerFace = 6;
constexpr unsigned tileSize = logoTexture::size;
constexpr unsigned atlasColumns = 4;
constexpr unsigned atlasWidth = atlasColumns * tileSize;
constexpr unsigned atlasHeight = 2 * tileSize;
constexpr D3DCOLOR faceColors[]{0xfff35670, 0xffefa848, 0xff7365ef,
                                0xff4fd1e5, 0xff65d68c, 0xffe785d0};

struct Position {
    float x, y, z;
};

struct Vertex {
    Position position;
    float u, v;
};

enum class Pose {
    animated,
    fixed,
    reversed
};

bool minimized = false;
bool destroyed = false;

/** Composites one straight-alpha PNG texel onto an opaque face color. */
D3DCOLOR faceTexel(D3DCOLOR logo, D3DCOLOR background) {
    const unsigned alpha = logo >> 24;
    D3DCOLOR color = 0xff000000;
    // Blend the three color channels independently.
    for (unsigned shift = 0; shift <= 16; shift += 8) {
        const unsigned foreground = (logo >> shift) & 255;
        const unsigned behind = (background >> shift) & 255;
        color |= ((foreground * alpha + behind * (255 - alpha) + 127) / 255) << shift;
    }
    return color;
}

/** Creates the managed texture and uploads the PNG over all six face backgrounds. */
HRESULT createLogoTexture(IDirect3DDevice9& device, IDirect3DTexture9** output) {
    HRESULT result = device.CreateTexture(atlasWidth, atlasHeight, 1, 0, D3DFMT_X8R8G8B8,
                                         D3DPOOL_MANAGED, output, nullptr);
    // Let the caller handle a device without the required texture format.
    if (FAILED(result)) {
        return result;
    }
    D3DLOCKED_RECT locked{};
    result = (*output)->LockRect(0, &locked, nullptr, 0);
    // A failed lock leaves the created resource owned by the caller.
    if (FAILED(result)) {
        return result;
    }
    auto* bytes = static_cast<unsigned char*>(locked.pBits);
    // The atlas leaves the final two tiles unused.
    for (unsigned face = 0; face < faceCount; ++face) {
        const unsigned left = (face % atlasColumns) * tileSize;
        const unsigned top = (face / atlasColumns) * tileSize;
        // Use the result's row pitch rather than assuming tight GPU packing.
        for (unsigned y = 0; y < tileSize; ++y) {
            auto* row = reinterpret_cast<D3DCOLOR*>(bytes + size_t(top + y) * locked.Pitch) + left;
            // Upload one row of the same original art for this face.
            for (unsigned x = 0; x < tileSize; ++x) {
                row[x] = faceTexel(logoTexture::pixels[y * tileSize + x], faceColors[face]);
            }
        }
    }
    return (*output)->UnlockRect(0);
}

/** Builds all six textured faces with winding-independent atlas coordinates. */
std::array<Vertex, faceCount * verticesPerFace> cubeVertices(bool reverse) {
    constexpr Position positions[]{
        {-1, -1, -1}, {1, -1, -1}, {1, 1, -1}, {-1, 1, -1},
        {-1, -1,  1}, {1, -1,  1}, {1, 1,  1}, {-1, 1,  1},
    };
    // Corners are top-left, top-right, bottom-left, bottom-right from outside each face.
    constexpr unsigned faces[faceCount][4]{
        {3, 2, 0, 1}, {6, 7, 5, 4}, {7, 3, 4, 0},
        {2, 6, 1, 5}, {7, 6, 3, 2}, {0, 1, 4, 5},
    };
    constexpr unsigned corners[]{0, 1, 2, 1, 3, 2};
    std::array<Vertex, faceCount * verticesPerFace> vertices{};
    // Reverse face submission for the fixed-pose depth diagnostic.
    for (unsigned slot = 0; slot < faceCount; ++slot) {
        const unsigned face = reverse ? faceCount - 1 - slot : slot;
        const float left = float((face % atlasColumns) * tileSize) + 0.5f;
        const float top = float((face / atlasColumns) * tileSize) + 0.5f;
        // Keep the linear sampler inside the selected tile at the face boundaries.
        for (unsigned i = 0; i < verticesPerFace; ++i) {
            const unsigned corner = corners[i];
            const float u = (left + ((corner & 1) ? tileSize - 1 : 0)) / atlasWidth;
            const float v = (top + ((corner & 2) ? tileSize - 1 : 0)) / atlasHeight;
            vertices[slot * verticesPerFace + i] = {positions[faces[face][corner]], u, v};
        }
    }
    return vertices;
}

/** Returns an identity matrix for D3D's row-vector convention. */
D3DMATRIX identity() {
    D3DMATRIX matrix{};
    matrix.m[0][0] = matrix.m[1][1] = matrix.m[2][2] = matrix.m[3][3] = 1;
    return matrix;
}

/** Combines rotation about X followed by rotation about Y. */
D3DMATRIX worldMatrix(float x, float y) {
    const float cx = std::cos(x), sx = std::sin(x);
    const float cy = std::cos(y), sy = std::sin(y);
    D3DMATRIX world{};
    world.m[0][0] = cy;
    world.m[0][2] = -sy;
    world.m[1][0] = sx * sy;
    world.m[1][1] = cx;
    world.m[1][2] = sx * cy;
    world.m[2][0] = cx * sy;
    world.m[2][1] = -sx;
    world.m[2][2] = cx * cy;
    world.m[3][3] = 1;
    return world;
}

/** Restores the fixed-function state for the current backbuffer. */
HRESULT configure(IDirect3DDevice9& device, IDirect3DTexture9& texture, UINT width, UINT height) {
    constexpr float nearPlane = 0.1f;
    constexpr float farPlane = 20;
    constexpr float focalLength = 2.1445069f; // Reciprocal tangent of half the vertical FOV.
    auto view = identity();
    view.m[3][2] = 5;
    D3DMATRIX projection{};
    const float aspect = float(width) / float(height);
    const float scale = focalLength * std::min(1.0f, aspect);
    projection.m[0][0] = scale / aspect;
    projection.m[1][1] = scale;
    projection.m[2][2] = farPlane / (farPlane - nearPlane);
    projection.m[2][3] = 1;
    projection.m[3][2] = -nearPlane * projection.m[2][2];

    // Disable culling so the GPU depth test resolves overlapping front and back faces.
    HRESULT result = device.SetRenderState(D3DRS_CULLMODE, D3DCULL_NONE);
    if (SUCCEEDED(result)) result = device.SetRenderState(D3DRS_LIGHTING, FALSE);
    // Request standard Z testing with the managed depth surface.
    if (SUCCEEDED(result)) result = device.SetRenderState(D3DRS_ZENABLE, TRUE);
    // The same FVF and matrices are accepted by Windows Direct3D 9.
    if (SUCCEEDED(result)) result = device.SetFVF(D3DFVF_XYZ | D3DFVF_TEX1);
    // Managed resources survive Reset but bindings and sampler settings are reset.
    if (SUCCEEDED(result)) result = device.SetTexture(0, &texture);
    // Use the sampled color directly. Some virtual drivers lose the implicit diffuse input.
    if (SUCCEEDED(result)) result = device.SetTextureStageState(0, D3DTSS_COLORARG1, D3DTA_TEXTURE);
    // The stage selects the atlas without modulating it by a vertex color.
    if (SUCCEEDED(result)) result = device.SetTextureStageState(0, D3DTSS_COLOROP, D3DTOP_SELECTARG1);
    // Atlas sampling uses normalized coordinates and a single bilinear level.
    if (SUCCEEDED(result)) result = device.SetSamplerState(0, D3DSAMP_MINFILTER, D3DTEXF_LINEAR);
    // Use the same magnification rule as minification for the one available level.
    if (SUCCEEDED(result)) result = device.SetSamplerState(0, D3DSAMP_MAGFILTER, D3DTEXF_LINEAR);
    // Clamp the two atlas axes to the available texels.
    if (SUCCEEDED(result)) result = device.SetSamplerState(0, D3DSAMP_ADDRESSU, D3DTADDRESS_CLAMP);
    // Vertical address state is independent of horizontal address state.
    if (SUCCEEDED(result)) result = device.SetSamplerState(0, D3DSAMP_ADDRESSV, D3DTADDRESS_CLAMP);
    // Set the camera and the resolution-dependent projection once per reset.
    if (SUCCEEDED(result)) result = device.SetTransform(D3DTS_VIEW, &view);
    // Projection uses D3D's depth range of zero to one.
    if (SUCCEEDED(result)) result = device.SetTransform(D3DTS_PROJECTION, &projection);
    return result;
}

/** Clears, draws, and presents one cube frame. */
HRESULT drawFrame(IDirect3DDevice9& device, const std::array<Vertex, faceCount * verticesPerFace>& vertices, double seconds) {
    const auto world = worldMatrix(0.45f + float(seconds * 0.71), 0.65f + float(seconds * 1.17));
    HRESULT result = device.SetTransform(D3DTS_WORLD, &world);
    // Clear both attachments so depth from previous frames cannot hide this pose.
    if (SUCCEEDED(result)) {
        result = device.Clear(0, nullptr, D3DCLEAR_TARGET | D3DCLEAR_ZBUFFER, 0xff171a29, 1, 0);
    }
    // Open a scene only after the transform and clear have succeeded.
    if (SUCCEEDED(result)) result = device.BeginScene();
    // End every scene that was started, including failed draws.
    if (FAILED(result)) return result;
    result = device.DrawPrimitiveUP(D3DPT_TRIANGLELIST, static_cast<UINT>(vertices.size() / 3),
                                    vertices.data(), sizeof(Vertex));
    const HRESULT end = device.EndScene();
    // Preserve the first error and avoid counting failed presentations.
    if (FAILED(result) || FAILED(end)) return FAILED(result) ? result : end;
    return device.Present(nullptr, nullptr, nullptr, nullptr);
}

/** Handles the window lifecycle without issuing rendering calls during message dispatch. */
LRESULT CALLBACK windowProc(HWND window, UINT message, WPARAM wParam, LPARAM lParam) {
    switch (message) {
        case WM_SIZE:
            minimized = wParam == SIZE_MINIMIZED;
            return 0;
        case WM_PAINT:
            ValidateRect(window, nullptr);
            return 0;
        case WM_DESTROY:
            destroyed = true;
            PostQuitMessage(0);
            return 0;
        default:
            return DefWindowProcA(window, message, wParam, lParam);
    }
}

/** Requests a single-sampled windowed swap chain with a discardable Z buffer. */
D3DPRESENT_PARAMETERS presentationParameters(HWND window, UINT width, UINT height) {
    D3DPRESENT_PARAMETERS parameters{};
    parameters.BackBufferWidth = width;
    parameters.BackBufferHeight = height;
    parameters.SwapEffect = D3DSWAPEFFECT_DISCARD;
    parameters.hDeviceWindow = window;
    parameters.Windowed = TRUE;
    parameters.EnableAutoDepthStencil = TRUE;
    parameters.AutoDepthStencilFormat = D3DFMT_D24X8;
    parameters.Flags = D3DPRESENTFLAG_DISCARD_DEPTHSTENCIL;
    parameters.PresentationInterval = D3DPRESENT_INTERVAL_IMMEDIATE;
    return parameters;
}

/** Runs interactive frames or returns success only after a complete benchmark sequence. */
HRESULT renderLoop(IDirect3DDevice9& device, IDirect3DTexture9& texture, HWND window, UINT expectedWidth, UINT expectedHeight,
                   bool benchmark, Pose pose) {
    const auto vertices = cubeVertices(pose == Pose::reversed);
    const auto started = Clock::now();
    const std::string caption = title;
    FrameRateCounter frameRate(benchmark, caption);
    UINT width = 0;
    UINT height = 0;
    unsigned totalFrames = 0;

    // Pump window events between GPU submissions.
    for (;;) {
        MSG message{};
        // Permit an interactive close, but reject an interrupted measurement.
        if (PeekMessageA(&message, nullptr, 0, 0, PM_REMOVE)) {
            // The benchmark succeeds only after all intervals and completion checks pass.
            if (message.message == WM_QUIT) return benchmark ? E_FAIL : D3D_OK;
            TranslateMessage(&message);
            DispatchMessageA(&message);
            continue;
        }

        RECT client{};
        // The client may be empty during minimization or a compositor transition.
        if (!GetClientRect(window, &client)) return E_FAIL;
        const UINT newWidth = static_cast<UINT>(client.right - client.left);
        const UINT newHeight = static_cast<UINT>(client.bottom - client.top);
        // Pause interactive rendering while the drawable is unavailable.
        if (minimized || !newWidth || !newHeight) {
            // A suspended benchmark would change the workload within a run.
            if (benchmark) return E_FAIL;
            frameRate.pause(window);
            std::this_thread::sleep_for(std::chrono::milliseconds(16));
            continue;
        }

        // Reject compositor resizes and device recovery during measurement.
        if (benchmark && (newWidth != expectedWidth || newHeight != expectedHeight)) {
            std::fprintf(stderr, "d3d9cube: client changed to %ux%u, expected %ux%u\n",
                         newWidth, newHeight, expectedWidth, expectedHeight);
            return E_FAIL;
        }
        HRESULT result = device.TestCooperativeLevel();
        // Device loss is recoverable only in interactive mode.
        if (benchmark && FAILED(result)) return result;
        // Windows can report a lost device until the window is usable again.
        if (result == D3DERR_DEVICELOST) {
            frameRate.pause(window);
            std::this_thread::sleep_for(std::chrono::milliseconds(16));
            continue;
        }
        // Rebuild both attachments and the aspect-dependent projection after a resize.
        if (result == D3DERR_DEVICENOTRESET || newWidth != width || newHeight != height) {
            auto parameters = presentationParameters(window, newWidth, newHeight);
            result = device.Reset(&parameters);
            // Reapply fixed-function state because Reset restores the defaults.
            if (SUCCEEDED(result)) result = configure(device, texture, newWidth, newHeight);
            // Retry a resize only after the device becomes available again.
            if (result == D3DERR_DEVICELOST && !benchmark) {
                frameRate.pause(window);
                std::this_thread::sleep_for(std::chrono::milliseconds(16));
                continue;
            }
            width = newWidth;
            height = newHeight;
            frameRate.pause(window);
        }
        // An unexpected setup error cannot produce a valid frame.
        if (FAILED(result)) return result;

        const double elapsed = std::chrono::duration<double>(Clock::now() - started).count();
        result = drawFrame(device, vertices, pose == Pose::animated ? elapsed : 0);
        // Interactive mode can recover from a failure that marks the device lost.
        if (!benchmark && (result == D3DERR_DEVICELOST || result == D3DERR_DEVICENOTRESET)) {
            frameRate.pause(window);
            std::this_thread::sleep_for(std::chrono::milliseconds(16));
            continue;
        }
        // Do not record partial or failed presentations.
        if (result != D3D_OK) return FAILED(result) ? result : E_FAIL;
        ++totalFrames;
        // The end of the measurement is also the end of the benchmark process.
        if (frameRate.record(window, width, height)) {
            return finishCubeBenchmark(device, totalFrames);
        }
    }
}

} // namespace

/** Runs the same window and rendering code on Windows, Wine and OpenDX. */
int WINAPI WinMain(HINSTANCE instance, HINSTANCE, LPSTR, int showCommand) {
    const bool benchmark = std::getenv("OPENDX_SAMPLE_BENCHMARK") != nullptr;
    const char* size = std::getenv("OPENDX_SAMPLE_SIZE");
    const bool large = size && std::strcmp(size, "1280x720") == 0;
    const UINT width = large ? 1280 : 640;
    const UINT height = large ? 720 : 480;
    const char* fixed = benchmark ? nullptr : std::getenv("OPENDX_CUBE_POSE");
    Pose pose = Pose::animated;
    // Freeze the camera and optionally reverse face order for the depth check.
    if (fixed) pose = std::strcmp(fixed, "reverse") == 0 ? Pose::reversed : Pose::fixed;

    WNDCLASSA definition{};
    definition.style = CS_HREDRAW | CS_VREDRAW;
    definition.lpfnWndProc = windowProc;
    definition.hInstance = instance;
    definition.lpszClassName = windowClass;
    // A failed registration cannot create the Win32 client.
    if (!RegisterClassA(&definition)) return 1;
    const auto bounds = cubeWindowBounds(width, height);
    HWND window = CreateWindowExA(0, windowClass, title, WS_OVERLAPPEDWINDOW,
        CW_USEDEFAULT, CW_USEDEFAULT, bounds.right - bounds.left, bounds.bottom - bounds.top,
        nullptr, nullptr, instance, nullptr);
    // Both runtimes need a window before creating their swap chain.
    if (!window) return 1;

    IDirect3D9* direct3D = Direct3DCreate9(D3D_SDK_VERSION);
    IDirect3DDevice9* device = nullptr;
    auto parameters = presentationParameters(window, width, height);
    HRESULT result = direct3D
        ? direct3D->CreateDevice(D3DADAPTER_DEFAULT, D3DDEVTYPE_HAL, window,
                                 D3DCREATE_SOFTWARE_VERTEXPROCESSING, &parameters, &device)
        : E_FAIL;
    // Begin rendering only after device creation has succeeded.
    if (SUCCEEDED(result)) {
        IDirect3DTexture9* texture = nullptr;
        result = createLogoTexture(*device, &texture);
        // Only show the window after uploading the shared PNG texture.
        if (SUCCEEDED(result)) {
            ShowWindow(window, showCommand);
            result = renderLoop(*device, *texture, window, width, height, benchmark, pose);
        }
        // Release the app's texture reference before releasing the device binding.
        if (texture) texture->Release();
        device->Release();
    }
    // Direct3D outlives the device through GPU drain.
    if (direct3D) direct3D->Release();
    // The message loop may already have destroyed the window.
    if (!destroyed) DestroyWindow(window);
    // Report rendering failures to both interactive users and the benchmark runner.
    if (FAILED(result)) {
        std::fprintf(stderr, "d3d9cube: HRESULT 0x%08x\n", static_cast<unsigned>(result));
        return 1;
    }
    return 0;
}
