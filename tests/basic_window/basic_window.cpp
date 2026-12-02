#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#include <winuser.h>
#include <d3d9.h>

#include "../frame_benchmark.hpp"
#ifdef _WIN32
#include "../win_gpu_benchmark.hpp"
#include "../package/windows_suite.hpp"
#endif

#include <algorithm>
#include <chrono>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <string>
#include <thread>

namespace {

constexpr char windowClass[] = "OpenDXDirect3D9Sample";
constexpr char windowTitle[] = "OpenDX Direct3D 9 Sample";

struct Vertex {
    float x, y, z, rhw;
    D3DCOLOR color;
};

bool minimized = false;
bool destroyed = false;

enum class Scene {
    square,
    triangle,
    order,
    damage,
};

/** Handles window lifetime and defers rendering until the message has been dispatched. */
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

/** Describes a windowed, single-sampled swap chain matching the current client size. */
D3DPRESENT_PARAMETERS presentationParameters(HWND window, UINT width, UINT height) {
    D3DPRESENT_PARAMETERS parameters{};
    parameters.BackBufferWidth = width;
    parameters.BackBufferHeight = height;
    parameters.BackBufferFormat = D3DFMT_UNKNOWN;
    parameters.SwapEffect = D3DSWAPEFFECT_DISCARD;
    parameters.hDeviceWindow = window;
    parameters.Windowed = TRUE;
    parameters.PresentationInterval = D3DPRESENT_INTERVAL_IMMEDIATE;
    return parameters;
}

/** Draws the sample geometry or exercises the ordering of overlapping draws and a clear. */
HRESULT drawFrame(IDirect3DDevice9& device, UINT width, UINT height, Scene scene) {
    const float halfSide = static_cast<float>(std::min(width, height)) / 4.0f;
    float centerX = static_cast<float>(width) / 2.0f - 0.5f;
    if (scene == Scene::damage) {
        const auto seconds = std::chrono::duration_cast<std::chrono::seconds>(
            std::chrono::steady_clock::now().time_since_epoch());
        const float side = seconds.count() % 2 ? 1.0f : -1.0f;
        centerX += side * width * 0.24f;
    }
    const float centerY = static_cast<float>(height) / 2.0f - 0.5f;
    const Vertex topLeft{centerX - halfSide, centerY - halfSide, 0.5f, 1.0f, 0xffff507au};
    const Vertex topRight{centerX + halfSide, centerY - halfSide, 0.5f, 1.0f, 0xffffc75au};
    const Vertex bottomLeft{centerX - halfSide, centerY + halfSide, 0.5f, 1.0f, 0xff765cffu};
    const Vertex bottomRight{centerX + halfSide, centerY + halfSide, 0.5f, 1.0f, 0xff51d9f5u};
    const Vertex vertices[]{topLeft, topRight, bottomLeft, topRight, bottomRight, bottomLeft};

    HRESULT result = device.Clear(0, nullptr, D3DCLEAR_TARGET, 0xff171a29u, 1.0f, 0);
    if (FAILED(result)) {
        return result;
    }
    result = device.BeginScene();
    if (FAILED(result)) {
        return result;
    }
    result = device.SetFVF(D3DFVF_XYZRHW | D3DFVF_DIFFUSE);
    if (SUCCEEDED(result)) {
        const UINT count = scene == Scene::triangle ? 1 : 2;
        result = device.DrawPrimitiveUP(D3DPT_TRIANGLELIST, count, vertices, sizeof(Vertex));
    }
    if (SUCCEEDED(result) && scene == Scene::order) {
        result = device.Clear(0, nullptr, D3DCLEAR_TARGET, 0xff243a2bu, 1.0f, 0);
        if (SUCCEEDED(result)) {
            // The clear must remove the first draw, leaving only the lower-right triangle.
            result = device.DrawPrimitiveUP(D3DPT_TRIANGLELIST, 1, vertices + 3, sizeof(Vertex));
        }
    }
    const HRESULT endResult = device.EndScene();
    if (FAILED(result) || FAILED(endResult)) {
        return FAILED(result) ? result : endResult;
    }
    return device.Present(nullptr, nullptr, nullptr, nullptr);
}

/** Defers lost devices and resets the backbuffer after a resize or when recovery is possible. */
HRESULT renderFrame(IDirect3DDevice9& device, HWND window, UINT& width, UINT& height,
                    Scene scene, bool benchmark) {
    RECT client{};
    if (!GetClientRect(window, &client)) {
        return E_FAIL;
    }
    const auto newWidth = static_cast<UINT>(client.right - client.left);
    const auto newHeight = static_cast<UINT>(client.bottom - client.top);
    if (!newWidth || !newHeight) {
        return S_FALSE;
    }

    const HRESULT status = device.TestCooperativeLevel();
    // Interactive rendering can recover a device, but a measured run cannot.
    if (FAILED(status) && (benchmark || status != D3DERR_DEVICENOTRESET)) {
        return status;
    }
    if (status == D3DERR_DEVICENOTRESET || newWidth != width || newHeight != height) {
        auto parameters = presentationParameters(window, newWidth, newHeight);
        const HRESULT reset = device.Reset(&parameters);
        if (FAILED(reset)) {
            return reset;
        }
        width = newWidth;
        height = newHeight;
    }
    return drawFrame(device, width, height, scene);
}

} // namespace

/** Runs the Win32 window and Direct3D 9 device on the calling thread. */
int WINAPI WinMain(HINSTANCE instance, HINSTANCE, LPSTR, int showCommand) {
#ifdef _WIN32
    // Dispatch the packaged suite before creating the interactive sample window.
    if (const int suiteResult = runPackageBenchmark(); suiteResult >= 0) return suiteResult;
#endif
    WNDCLASSA windowDefinition{};
    windowDefinition.style = CS_HREDRAW | CS_VREDRAW;
    windowDefinition.lpfnWndProc = windowProc;
    windowDefinition.hInstance = instance;
    windowDefinition.lpszClassName = windowClass;
    if (!RegisterClassA(&windowDefinition)) {
        return 1;
    }

    const char* size = std::getenv("OPENDX_SAMPLE_SIZE");
    const bool large = size && std::strcmp(size, "1280x720") == 0;
    RECT bounds{0, 0, large ? 1280 : 640, large ? 720 : 480};
#ifdef _WIN32
    AdjustWindowRect(&bounds, WS_OVERLAPPEDWINDOW, FALSE);
#endif
    const char* sceneName = std::getenv("OPENDX_SAMPLE_SCENE");
    Scene scene = Scene::square;
    if (sceneName && std::strcmp(sceneName, "triangle") == 0) {
        scene = Scene::triangle;
    } else if (sceneName && std::strcmp(sceneName, "order") == 0) {
        scene = Scene::order;
    } else if (sceneName && std::strcmp(sceneName, "damage") == 0) {
        scene = Scene::damage;
    }
    const bool benchmark = std::getenv("OPENDX_SAMPLE_BENCHMARK") != nullptr;

    std::string caption = windowTitle;
    if (const char* label = std::getenv("OPENDX_SAMPLE_LABEL"); label && *label) {
        caption += " [";
        caption += label;
        caption += ']';
    }
    HWND window = CreateWindowExA(0, windowClass, caption.c_str(), WS_OVERLAPPEDWINDOW,
                                 CW_USEDEFAULT, CW_USEDEFAULT, bounds.right - bounds.left,
                                 bounds.bottom - bounds.top,
                                 nullptr, nullptr, instance, nullptr);
    if (!window) {
        return 1;
    }

    IDirect3D9* direct3D = Direct3DCreate9(D3D_SDK_VERSION);
    IDirect3DDevice9* device = nullptr;
    auto parameters = presentationParameters(window, 0, 0);
    HRESULT result = direct3D
        ? direct3D->CreateDevice(D3DADAPTER_DEFAULT, D3DDEVTYPE_HAL, window,
                                 D3DCREATE_SOFTWARE_VERTEXPROCESSING, &parameters, &device)
        : E_FAIL;

    int exitCode = 1;
    if (SUCCEEDED(result)) {
        UINT width = 0;
        UINT height = 0;
        ShowWindow(window, showCommand);
        MSG message{};
        FrameRateCounter frameRate(benchmark, caption);
#ifdef _WIN32
        unsigned totalFrames = 0;
#endif
        while (message.message != WM_QUIT) {
            if (PeekMessageA(&message, nullptr, 0, 0, PM_REMOVE)) {
                if (message.message != WM_QUIT) {
                    TranslateMessage(&message);
                    DispatchMessageA(&message);
                }
                continue;
            }
            if (!minimized && !destroyed) {
                result = renderFrame(*device, window, width, height, scene, benchmark);
                // Reject a resized, minimized or lost device during a benchmark.
                if (benchmark && (result != D3D_OK || width != static_cast<UINT>(large ? 1280 : 640) ||
                                  height != static_cast<UINT>(large ? 720 : 480))) {
                    std::fprintf(stderr, "Sample benchmark interrupted at %ux%u\n", width, height);
                    break;
                }
                if (result == D3D_OK) {
#ifdef _WIN32
                    ++totalFrames;
#endif
                    if (frameRate.record(window, width, height)) {
#ifdef _WIN32
                        if (std::getenv("OPENDX_SAMPLE_GPU_DRAIN")) {
                            result = verifyGpuCompletion(*device, totalFrames);
                        }
#endif
                        exitCode = FAILED(result) ? 1 : 0;
                        break;
                    }
                    continue;
                }
                if (FAILED(result) && result != D3DERR_DEVICELOST &&
                    result != D3DERR_DEVICENOTRESET) {
                    break;
                }
            }
            // An interrupted benchmark must never restart its warm-up.
            if (benchmark) break;
            if (!destroyed) {
                frameRate.pause(window);
            }
            std::this_thread::sleep_for(std::chrono::milliseconds(16));
        }
        // Closing the window before GPU verification invalidates the benchmark.
        if (message.message == WM_QUIT && !benchmark) {
            exitCode = static_cast<int>(message.wParam);
        }
    }
    if (FAILED(result) && exitCode != 0) {
        std::fprintf(stderr, "Direct3D 9 sample: HRESULT 0x%08x\n",
                     static_cast<unsigned>(result));
    }
    if (device) {
        device->Release();
    }
    if (direct3D) {
        direct3D->Release();
    }
    if (!destroyed) {
        DestroyWindow(window);
    }
    return exitCode;
}

#if defined(__linux__) && !defined(_WIN32)
#include <opendx.h>

#define ODX_APP_CLASS "org.opendx.DX9Sample"

/** Runs the same WinMain through OpenDX on Linux. */
int main(int argc, char* argv[]) {
    const OpenDX_ApplicationConfig config{.ApplicationId = ODX_APP_CLASS};
    OpenDX odx(argc, argv, WinMain, &config);
    return odx.getReturnCode();
}
#endif
