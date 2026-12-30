// OpenDX DRI stub generator SHA-256: 3f85cdfabe0e1e54f98d383ee60fef9a8a207a4997457d5ca0e387d677cba2a8
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3D9::CheckDeviceType to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::CheckDeviceType(::IDirect3D9& receiver, unsigned int adapter, D3DDEVTYPE type, D3DFORMAT display, D3DFORMAT backbuffer, bool windowed) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3D9Stub::CheckDeviceType(receiver, adapter, type, display, backbuffer, windowed);
}

} // namespace odx::dri::d3d9::xe::Xe2
