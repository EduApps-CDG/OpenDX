// OpenDX DRI stub generator SHA-256: 3fccc857f8051dc6d43a2add3d769f3ef42d080ea120f7b9482ae5a190183395
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::IDirect3DTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3DTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe3p
