// OpenDX DRI stub generator SHA-256: 555235ce9f1b04bec5ecb3e39c227848cf145d25537c4a0fd47a1a841741964c
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DDevice9::BeginScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DDevice9Stub::BeginScene(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
