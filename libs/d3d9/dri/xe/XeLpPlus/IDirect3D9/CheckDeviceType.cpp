// OpenDX DRI stub generator SHA-256: cfc6cdd5774b1c908c0004fcb28d21589427d0a213fc71da63255a2c38b0efd2
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3D9::CheckDeviceType to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::CheckDeviceType(::IDirect3D9& receiver, unsigned int adapter, D3DDEVTYPE type, D3DFORMAT display, D3DFORMAT backbuffer, bool windowed) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3D9Stub::CheckDeviceType(receiver, adapter, type, display, backbuffer, windowed);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
