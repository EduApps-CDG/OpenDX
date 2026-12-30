// OpenDX DRI stub generator SHA-256: 7a8937fd2961fc41ca4e565111c25915965e6f55a0f56b41734dc4def372926b
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::i915::SandyBridge {

/** Reports an unimplemented IDirect3DDevice9::GetDisplayMode and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::GetDisplayMode(::IDirect3DDevice9& receiver, unsigned int swapChain, D3DDISPLAYMODE * mode) { //@stub
    std::fputs("Method IDirect3DDevice9::GetDisplayMode not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::i915::SandyBridge
