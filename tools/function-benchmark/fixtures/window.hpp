#pragma once

#include <opendx.h>
#include <winuser.h>

inline constexpr UINT width = 640;
inline constexpr UINT height = 480;

/** Lets the OpenDX window shim handle events outside the measured calls. */
inline LRESULT CALLBACK benchmarkWindowProc(HWND window, UINT message, WPARAM wParam, LPARAM lParam) {
    return DefWindowProcA(window, message, wParam, lParam);
}

/** Creates the same kind of window used by the repository's native samples. */
inline HWND benchmarkWindow(HINSTANCE instance, int showCommand) {
    WNDCLASSA definition{};
    definition.lpfnWndProc = benchmarkWindowProc;
    definition.hInstance = instance;
    definition.lpszClassName = "OpenDXFunctionBenchmark";
    // An unregistered class cannot create the test window.
    if (!RegisterClassA(&definition)) return nullptr;
    auto window = CreateWindowExA(0, definition.lpszClassName, "OpenDX Function Benchmark", WS_OVERLAPPEDWINDOW,
                                  0, 0, width, height, nullptr, nullptr, instance, nullptr);
    // Map the window before creating a presentation device.
    if (window) ShowWindow(window, showCommand);
    return window;
}
