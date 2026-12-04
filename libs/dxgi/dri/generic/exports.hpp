// OpenDX DRI stub generator SHA-256: 7b29b1169f05c454d18ea61f4d7be3359f087341acac146aee1a987e7bc98e0c
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <dxgi.h>
#include <dxgi1_4.h>
#include <dxgi1_5.h>

namespace odx::dri::dxgi::generic {

/** Provides the SDK function type for the CreateDXGIFactory1 export. */
using CreateDXGIFactory1 = decltype(::CreateDXGIFactory1);
} // namespace odx::dri::dxgi::generic
