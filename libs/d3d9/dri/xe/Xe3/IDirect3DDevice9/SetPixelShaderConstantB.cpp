// OpenDX DRI stub generator SHA-256: 416eb661094ad55a03dd4ec55d8e296c294e73ba2fa28135ba1abbc57f204818
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3DDevice9::SetPixelShaderConstantB to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetPixelShaderConstantB(::IDirect3DDevice9& receiver, unsigned int first, const bool * values, unsigned int count) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3DDevice9Stub::SetPixelShaderConstantB(receiver, first, values, count);
}

} // namespace odx::dri::d3d9::xe::Xe3
