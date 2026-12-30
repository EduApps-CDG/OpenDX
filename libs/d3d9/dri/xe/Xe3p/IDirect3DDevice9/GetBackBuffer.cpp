// OpenDX DRI stub generator SHA-256: 6949846017a06315a78832864c7b2c36b9a23a25d13573ff4db70b2080184026
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3DDevice9::GetBackBuffer to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetBackBuffer(::IDirect3DDevice9& receiver, unsigned int chain, unsigned int index, D3DBACKBUFFER_TYPE type, IDirect3DSurface9 ** output) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3DDevice9Stub::GetBackBuffer(receiver, chain, index, type, output);
}

} // namespace odx::dri::d3d9::xe::Xe3p
