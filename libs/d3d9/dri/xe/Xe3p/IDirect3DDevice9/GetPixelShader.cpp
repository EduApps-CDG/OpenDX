// OpenDX DRI stub generator SHA-256: 2e54931a229058be96ab062e784711bdb925a87befb346eb087106e7b4198693
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3DDevice9::GetPixelShader to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetPixelShader(::IDirect3DDevice9& receiver, IDirect3DPixelShader9 ** shader) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3DDevice9Stub::GetPixelShader(receiver, shader);
}

} // namespace odx::dri::d3d9::xe::Xe3p
