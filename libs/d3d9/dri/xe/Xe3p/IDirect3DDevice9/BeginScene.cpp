// OpenDX DRI stub generator SHA-256: 1dd8d0ec068635ed04eb08899894a664337041ddc0c1271b1ec3ea09ad6086a4
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3DDevice9::BeginScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3DDevice9Stub::BeginScene(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe3p
