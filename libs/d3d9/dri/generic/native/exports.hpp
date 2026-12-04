#pragma once
#include <d3d9.h>

#include "../../../../opendx/gpu/dri.hpp"

namespace odx::dri::d3d9::native {

/** Creates the requested native D3D9 factory. */
[[gnu::visibility("hidden")]] IDirect3D9* WINAPI nativeDirect3DCreate9(UINT SDKVersion);

} // namespace odx::dri::d3d9::native
