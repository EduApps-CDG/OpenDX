// OpenDX DRI stub generator SHA-256: 488443653c38f99106b5c0d9002a300027ed7edfc1a29ca6318c3933e2cf5895
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3DDevice9::BeginScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3DDevice9Stub::BeginScene(receiver);
}

} // namespace odx::dri::d3d9::i915::Gen12
