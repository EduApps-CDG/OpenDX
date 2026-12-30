// OpenDX DRI stub generator SHA-256: 2bbe79a00e7d0ff7a99dc597f122dbc05a443fa5507f683efa69f5a85c4e111f
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3DPixelShader9::executable to the previous GPU generation. */
const D3D9PixelShaderExecutable * IDirect3DPixelShader9Stub::executable(::IDirect3DPixelShader9& receiver) const { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3DPixelShader9Stub::executable(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe3p
