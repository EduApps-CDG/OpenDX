// OpenDX DRI stub generator SHA-256: 3d49d88fe8a4d67155fe5acc83fbef3693dbc90a93f87340c24416bfd7621d03
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGISwapChain1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGISwapChain1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::CannonLake
