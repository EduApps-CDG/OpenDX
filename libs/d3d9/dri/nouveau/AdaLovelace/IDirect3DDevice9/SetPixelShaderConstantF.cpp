// OpenDX DRI stub generator SHA-256: bfeb643eebcca75c01869038181440381a96a55e1e89409e5cca88ee916a740a
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3DDevice9::SetPixelShaderConstantF to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetPixelShaderConstantF(::IDirect3DDevice9& receiver, unsigned int first, const float * values, unsigned int count) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3DDevice9Stub::SetPixelShaderConstantF(receiver, first, values, count);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
