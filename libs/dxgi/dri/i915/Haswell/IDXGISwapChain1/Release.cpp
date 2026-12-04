// OpenDX DRI stub generator SHA-256: aac23ba3fccb0e5f869f37b490714ddbb6867bb02326061b5e89a4bbe4b5e6ae
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGISwapChain1Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Haswell
