// OpenDX DRI stub generator SHA-256: 80e86ab956a912c676ff972b4b5c002fa1ef7016ffa869ba4e50bb39d2834613
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DDevice9::SetRenderState to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetRenderState(::IDirect3DDevice9& receiver, D3DRENDERSTATETYPE state, unsigned long value) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DDevice9Stub::SetRenderState(receiver, state, value);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
