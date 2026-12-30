// OpenDX DRI stub generator SHA-256: 81d87a17cb382a217346e8f3530aebc5f045ab562adbb5888002382041ecb183
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3DDevice9::GetBackBuffer to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetBackBuffer(::IDirect3DDevice9& receiver, unsigned int chain, unsigned int index, D3DBACKBUFFER_TYPE type, IDirect3DSurface9 ** output) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3DDevice9Stub::GetBackBuffer(receiver, chain, index, type, output);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
