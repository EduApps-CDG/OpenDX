#include "measure.hpp"
#include "window.hpp"
#include <d3d9.h>

namespace {
std::string_view target;

/** Submits the native sample's transformed, colored triangle once per measurement. */
bool frame(Timer& timer, IDirect3DDevice9& device) {
    struct Vertex { float x, y, z, w; DWORD color; };
    constexpr Vertex triangle[]{
        {160, 120, 0.5f, 1.0f, 0xffff507a}, {480, 120, 0.5f, 1.0f, 0xffffc75a},
        {160, 360, 0.5f, 1.0f, 0xff5aff90},
    };
    const auto clear = timer.call("d3d9:IDirect3DDevice9::Clear", [&] {
        return device.Clear(0, nullptr, D3DCLEAR_TARGET, 0xff171a29, 1.0f, 0);
    });
    const auto begin = timer.call("d3d9:IDirect3DDevice9::BeginScene", [&] { return device.BeginScene(); });
    // The draw must use an active scene and an initialized target.
    if (FAILED(clear) || FAILED(begin)) return false;
    const auto format = timer.call("d3d9:IDirect3DDevice9::SetFVF", [&] {
        return device.SetFVF(D3DFVF_XYZRHW | D3DFVF_DIFFUSE);
    });
    const auto draw = timer.call("d3d9:IDirect3DDevice9::DrawPrimitiveUP", [&] {
        return device.DrawPrimitiveUP(D3DPT_TRIANGLELIST, 1, triangle, sizeof(Vertex));
    });
    const auto end = timer.call("d3d9:IDirect3DDevice9::EndScene", [&] { return device.EndScene(); });
    // A failed draw cannot produce a valid presentation sample.
    if (FAILED(format) || FAILED(draw) || FAILED(end)) return false;
    return timer.call("d3d9:IDirect3DDevice9::Present", [&] {
        return device.Present(nullptr, nullptr, nullptr, nullptr);
    }) == D3D_OK;
}

/** Creates the HAL device and drains rendering when its reference is released. */
bool render(Timer& timer, HWND window) {
    Com<IDirect3D9> factory;
    *factory.put() = Direct3DCreate9(D3D_SDK_VERSION);
    // Device creation requires a valid factory.
    if (!factory.get()) return false;
    D3DPRESENT_PARAMETERS params{};
    params.BackBufferWidth = width;
    params.BackBufferHeight = height;
    params.BackBufferFormat = D3DFMT_UNKNOWN;
    params.SwapEffect = D3DSWAPEFFECT_DISCARD;
    params.hDeviceWindow = window;
    params.Windowed = TRUE;
    params.PresentationInterval = D3DPRESENT_INTERVAL_IMMEDIATE;
    Com<IDirect3DDevice9> device;
    const auto created = timer.call("d3d9:IDirect3D9::CreateDevice", [&] {
        return factory->CreateDevice(D3DADAPTER_DEFAULT, D3DDEVTYPE_HAL, window,
                                     D3DCREATE_SOFTWARE_VERTEXPROCESSING, &params, device.put());
    });
    return SUCCEEDED(created) && device.get() && frame(timer, *device.get());
}

/** Runs the fixture on the GTK application's main thread. */
int WINAPI run(HINSTANCE instance, HINSTANCE, LPSTR, int showCommand) {
    const auto window = benchmarkWindow(instance, showCommand);
    // There is no presentation without a window.
    if (!window) return 1;
    const auto status = measure(target, [&](Timer& timer) {
        // Let the compositor and window dispatch pending events between frames.
        while (g_main_context_pending(nullptr)) g_main_context_iteration(nullptr, FALSE);
        return render(timer, window);
    });
    DestroyWindow(window);
    return status;
}
} // namespace

/** Starts the native D3D9 window runtime for a single target API. */
int main(int argc, char** argv) {
    // Pass only the executable name to GTK.
    if (argc != 2) return 2;
    target = argv[1];
    const OpenDX_ApplicationConfig config{.ApplicationId = "org.opendx.FunctionBenchmark9"};
    OpenDX runtime(1, argv, run, &config);
    return runtime.getReturnCode();
}
