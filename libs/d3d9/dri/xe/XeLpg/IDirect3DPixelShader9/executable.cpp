// OpenDX DRI stub generator SHA-256: 21b5f1c354635f54f58f19a163afecf3537df0537efc979cfbb11f901e817624
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3DPixelShader9::executable to the previous GPU generation. */
const D3D9PixelShaderExecutable * IDirect3DPixelShader9Stub::executable(::IDirect3DPixelShader9& receiver) const { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3DPixelShader9Stub::executable(receiver);
}

} // namespace odx::dri::d3d9::xe::XeLpg
