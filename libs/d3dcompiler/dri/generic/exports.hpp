// OpenDX DRI stub generator SHA-256: 08e11b37cfbc5d5b253f9b0d056540ddd4982d1ad87889dae56d5585e3ad6457
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3dcommon.h>
#include <d3dcompiler.h>

namespace odx::dri::d3dcompiler::generic {

/** Provides the SDK function type for the D3DCompile export. */
using D3DCompile = decltype(::D3DCompile);
/** Provides the SDK function type for the D3DCreateBlob export. */
using D3DCreateBlob = decltype(::D3DCreateBlob);
} // namespace odx::dri::d3dcompiler::generic
