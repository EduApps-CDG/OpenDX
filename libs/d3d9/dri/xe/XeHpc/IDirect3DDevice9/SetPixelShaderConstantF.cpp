// OpenDX DRI stub generator SHA-256: dada513885474ce21b7478a22a5a1047e1ac600b1db896f681baade175d10bb7
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpc {

/** Delegates IDirect3DDevice9::SetPixelShaderConstantF to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetPixelShaderConstantF(::IDirect3DDevice9& receiver, unsigned int first, const float * values, unsigned int count) { //@stub
    return ::odx::dri::d3d9::xe::XeHpg::IDirect3DDevice9Stub::SetPixelShaderConstantF(receiver, first, values, count);
}

} // namespace odx::dri::d3d9::xe::XeHpc
