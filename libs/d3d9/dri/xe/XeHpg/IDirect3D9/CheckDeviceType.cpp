// OpenDX DRI stub generator SHA-256: ee17f9576282b8137088eb1d3cd1155e66f3a49ea112ef0bf546d8bc908fead3
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpg {

/** Delegates IDirect3D9::CheckDeviceType to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::CheckDeviceType(::IDirect3D9& receiver, unsigned int adapter, D3DDEVTYPE type, D3DFORMAT display, D3DFORMAT backbuffer, bool windowed) { //@stub
    return ::odx::dri::d3d9::xe::XeLpPlus::IDirect3D9Stub::CheckDeviceType(receiver, adapter, type, display, backbuffer, windowed);
}

} // namespace odx::dri::d3d9::xe::XeHpg
