// OpenDX DRI stub generator SHA-256: 47c2e1892bd71ea9ebdf740859c9647e6b0a17479c924a2a3361372a3ee942bc
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpc {

/** Delegates IDirect3DDevice9::EndScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeHpg::IDirect3DDevice9Stub::EndScene(receiver);
}

} // namespace odx::dri::d3d9::xe::XeHpc
