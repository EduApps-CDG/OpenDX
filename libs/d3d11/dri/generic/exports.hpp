// OpenDX DRI stub generator SHA-256: b28c74a8db46b7e0c11ce8052e0d888d4244d896138e4a66c9f13fbd550f2d7f
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d11.h>

namespace odx::dri::d3d11::generic {

/** Provides the SDK function type for the D3D11CreateDevice export. */
using D3D11CreateDevice = decltype(::D3D11CreateDevice);
} // namespace odx::dri::d3d11::generic
