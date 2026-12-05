// OpenDX DRI stub generator SHA-256: ecbc8b8966956132736bc65befd335c9adcbecd7cadae0eaefbece3dcac5ed67
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DDevice9::GetDeviceCaps to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetDeviceCaps(::IDirect3DDevice9& receiver, D3DCAPS9 * caps) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DDevice9Stub::GetDeviceCaps(receiver, caps);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
