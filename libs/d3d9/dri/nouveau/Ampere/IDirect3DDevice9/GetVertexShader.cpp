// OpenDX DRI stub generator SHA-256: afe636e3d63658f1b57667563e4d805030429a3558910b12e657b9d0a1230415
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3DDevice9::GetVertexShader to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetVertexShader(::IDirect3DDevice9& receiver, IDirect3DVertexShader9 ** shader) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3DDevice9Stub::GetVertexShader(receiver, shader);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
