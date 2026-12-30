// OpenDX DRI stub generator SHA-256: 8ad4244f7f105afd749e2ab3e4760f5c6d4ad83b8c65da75ae6e0120789d98af
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpc {

/** Delegates IDirect3DPixelShader9::GetFunction to the previous GPU generation. */
HRESULT WINAPI IDirect3DPixelShader9Stub::GetFunction(::IDirect3DPixelShader9& receiver, void * data, unsigned int * size) { //@stub
    return ::odx::dri::d3d9::xe::XeHpg::IDirect3DPixelShader9Stub::GetFunction(receiver, data, size);
}

} // namespace odx::dri::d3d9::xe::XeHpc
