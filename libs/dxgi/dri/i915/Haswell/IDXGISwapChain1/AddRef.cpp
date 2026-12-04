// OpenDX DRI stub generator SHA-256: d937bd2abab064c39362a7e9c9d7f288b3c6de1d853c14c9bd84642ab03c85db
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGISwapChain1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGISwapChain1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::Haswell
