// OpenDX DRI stub generator SHA-256: 6f4d2b383162f8356d389ced0d0619e294bf171524ee6840525d8bf8d5f00f67
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::nouveau::Turing {

/** Reports an unimplemented IDirect3DDevice9::GetBackBuffer and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::GetBackBuffer(::IDirect3DDevice9& receiver, unsigned int chain, unsigned int index, D3DBACKBUFFER_TYPE type, IDirect3DSurface9 ** output) { //@stub
    std::fputs("Method IDirect3DDevice9::GetBackBuffer not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (output) *output = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::nouveau::Turing
