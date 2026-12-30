// OpenDX DRI stub generator SHA-256: 44043322926b37a22bf634becd1af4200b2aa8487e79436b2c9ab20ef9fa0e97
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DDevice9::SetPixelShader to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetPixelShader(::IDirect3DDevice9& receiver, IDirect3DPixelShader9 * shader) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DDevice9Stub::SetPixelShader(receiver, shader);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
