// OpenDX DRI stub generator SHA-256: b6210085d50a77198dc446f847cb5f41aa58b79d96cf8a7572f0fdd8a98bce5f
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DPixelShader9::GetDevice to the previous GPU generation. */
HRESULT WINAPI IDirect3DPixelShader9Stub::GetDevice(::IDirect3DPixelShader9& receiver, IDirect3DDevice9 ** device) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DPixelShader9Stub::GetDevice(receiver, device);
}

} // namespace odx::dri::d3d9::xe::Xe2
