// OpenDX DRI stub generator SHA-256: 33f20cc7557ed2cb68c5758560147cad5f52b4cae7e22b253a77d92f643aeaf8
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3DDevice9::GetVertexShader to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetVertexShader(::IDirect3DDevice9& receiver, IDirect3DVertexShader9 ** shader) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3DDevice9Stub::GetVertexShader(receiver, shader);
}

} // namespace odx::dri::d3d9::xe::Xe3
