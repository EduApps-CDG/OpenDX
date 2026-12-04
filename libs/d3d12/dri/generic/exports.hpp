// OpenDX DRI stub generator SHA-256: 49d2c4cdd0e1eccaf7e1c68a4ccd725f836e255c8814d9fa96bb85b0b8913c6f
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d12.h>

namespace odx::dri::d3d12::generic {

/** Provides the SDK function type for the D3D12CreateDevice export. */
using D3D12CreateDevice = decltype(::D3D12CreateDevice);
/** Provides the SDK function type for the D3D12SerializeRootSignature export. */
using D3D12SerializeRootSignature = decltype(::D3D12SerializeRootSignature);
} // namespace odx::dri::d3d12::generic
