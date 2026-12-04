// OpenDX DRI stub generator SHA-256: 1cde89ce07c00074c49f023191ed5154b8c16e3a2b49f1d4a9f0d450bdb5098e
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3DDevice9::EndScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3DDevice9Stub::EndScene(receiver);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
