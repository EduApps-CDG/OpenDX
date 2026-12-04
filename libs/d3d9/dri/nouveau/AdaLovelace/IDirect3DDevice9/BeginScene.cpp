// OpenDX DRI stub generator SHA-256: e26c9cbad04e0d906b6f8ef7ab41d81ad9f2f0ece03d8139ef2bbcd257b0d512
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3DDevice9::BeginScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3DDevice9Stub::BeginScene(receiver);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
