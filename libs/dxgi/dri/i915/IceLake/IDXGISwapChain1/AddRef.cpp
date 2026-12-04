// OpenDX DRI stub generator SHA-256: 98e79025b2cbcded87277e31d3dbc624c3a6c3ccb0f64706f17416c1f6f27d54
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGISwapChain1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGISwapChain1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::IceLake
