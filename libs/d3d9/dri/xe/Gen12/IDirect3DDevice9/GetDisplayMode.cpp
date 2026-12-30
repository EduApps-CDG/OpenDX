// OpenDX DRI stub generator SHA-256: 0e5ac7847a21f0ad9b9596d055cf4b9b8653b9600795ace65afa736992273037
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::xe::Gen12 {

/** Reports an unimplemented IDirect3DDevice9::GetDisplayMode and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::GetDisplayMode(::IDirect3DDevice9& receiver, unsigned int swapChain, D3DDISPLAYMODE * mode) { //@stub
    std::fputs("Method IDirect3DDevice9::GetDisplayMode not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::xe::Gen12
