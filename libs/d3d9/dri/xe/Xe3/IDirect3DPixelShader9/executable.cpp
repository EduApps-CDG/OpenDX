// OpenDX DRI stub generator SHA-256: 950e5ce1f0f196723b2482e9e3eed5d34e9f692b30bb28d527b8bb3d0965a5db
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3DPixelShader9::executable to the previous GPU generation. */
const D3D9PixelShaderExecutable * IDirect3DPixelShader9Stub::executable(::IDirect3DPixelShader9& receiver) const { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3DPixelShader9Stub::executable(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe3
