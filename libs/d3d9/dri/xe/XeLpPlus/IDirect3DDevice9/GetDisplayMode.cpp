// OpenDX DRI stub generator SHA-256: 10f4985e399ab58de9407b1d6af1377c24623ea6db8976064a952e45e9eceba1
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DDevice9::GetDisplayMode to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetDisplayMode(::IDirect3DDevice9& receiver, unsigned int swapChain, D3DDISPLAYMODE * mode) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DDevice9Stub::GetDisplayMode(receiver, swapChain, mode);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
