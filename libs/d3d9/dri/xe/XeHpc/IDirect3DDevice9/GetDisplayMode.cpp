// OpenDX DRI stub generator SHA-256: 898d6c8560f3ecb3a3e9c51869738a522e7cb3621114d9bab67138b089334405
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpc {

/** Delegates IDirect3DDevice9::GetDisplayMode to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetDisplayMode(::IDirect3DDevice9& receiver, unsigned int swapChain, D3DDISPLAYMODE * mode) { //@stub
    return ::odx::dri::d3d9::xe::XeHpg::IDirect3DDevice9Stub::GetDisplayMode(receiver, swapChain, mode);
}

} // namespace odx::dri::d3d9::xe::XeHpc
