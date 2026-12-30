// OpenDX DRI stub generator SHA-256: 9894a31bda8f1dc53bae18ba32705268047f221ceecaff34bb6b95cc626a935a
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DPixelShader9::executable to the previous GPU generation. */
const D3D9PixelShaderExecutable * IDirect3DPixelShader9Stub::executable(::IDirect3DPixelShader9& receiver) const { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DPixelShader9Stub::executable(receiver);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
