#pragma once
#include <dxgi1_5.h>

namespace odx::dri::dxgi::native {

/** Implements CreateDXGIFactory1 for the native runtime. */
[[gnu::visibility("hidden")]] HRESULT nativeCreateDXGIFactory1(REFIID iid, void** output);

} // namespace odx::dri::dxgi::native
