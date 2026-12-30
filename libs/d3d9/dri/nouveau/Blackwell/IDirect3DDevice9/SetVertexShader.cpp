// OpenDX DRI stub generator SHA-256: d53e69eea59961354dea796c468e3e3a37dac984d4a52f71dbea9e233c7d586d
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DDevice9::SetVertexShader to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetVertexShader(::IDirect3DDevice9& receiver, IDirect3DVertexShader9 * shader) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DDevice9Stub::SetVertexShader(receiver, shader);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
