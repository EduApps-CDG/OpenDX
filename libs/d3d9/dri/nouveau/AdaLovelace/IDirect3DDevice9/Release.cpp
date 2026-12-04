// OpenDX DRI stub generator SHA-256: 6319f26edd9f18b328059621e5c1171b7c184ebf75c261aaa39717a9cc0f3759
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3DDevice9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
