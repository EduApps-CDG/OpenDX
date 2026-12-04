// OpenDX DRI stub generator SHA-256: ba754b6d434b5a597f966724bc2b98c6f8fa415297504d27e8eccd9b0eb1e577
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGISwapChain3::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGISwapChain3Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::IceLake
