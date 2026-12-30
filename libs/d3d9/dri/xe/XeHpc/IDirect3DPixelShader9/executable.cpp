// OpenDX DRI stub generator SHA-256: 51e67e2bc288c0e9a7d52fab3280b19152cc358976719ef346f4cc7bddd112a4
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpc {

/** Delegates IDirect3DPixelShader9::executable to the previous GPU generation. */
const D3D9PixelShaderExecutable * IDirect3DPixelShader9Stub::executable(::IDirect3DPixelShader9& receiver) const { //@stub
    return ::odx::dri::d3d9::xe::XeHpg::IDirect3DPixelShader9Stub::executable(receiver);
}

} // namespace odx::dri::d3d9::xe::XeHpc
