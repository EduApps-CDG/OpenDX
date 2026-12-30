// OpenDX DRI stub generator SHA-256: 571103fc274724c497ac4ab0a5b182f8a82fc1d1847a2a10d3f7c9803bb2df0e
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3DPixelShader9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DPixelShader9Stub::Release(::IDirect3DPixelShader9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3DPixelShader9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe3
