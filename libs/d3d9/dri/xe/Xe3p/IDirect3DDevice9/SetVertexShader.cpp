// OpenDX DRI stub generator SHA-256: 00061f566e6a5db131012fd8899979018306d261ca16a905315d88eaeefe84ee
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3DDevice9::SetVertexShader to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetVertexShader(::IDirect3DDevice9& receiver, IDirect3DVertexShader9 * shader) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3DDevice9Stub::SetVertexShader(receiver, shader);
}

} // namespace odx::dri::d3d9::xe::Xe3p
