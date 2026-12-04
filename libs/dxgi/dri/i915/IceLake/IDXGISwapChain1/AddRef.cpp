// OpenDX DRI stub generator SHA-256: 92bb4b01748efb82ac88379fb81f0e401aa90b1b12d8c72c42af4f73d04cce5f
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGISwapChain1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGISwapChain1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::IceLake
