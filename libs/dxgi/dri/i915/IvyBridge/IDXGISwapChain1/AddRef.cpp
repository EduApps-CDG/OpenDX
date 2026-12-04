// OpenDX DRI stub generator SHA-256: 377442add7ac1f102f4bf8b1ad67ddbed0d1d86e5235e5e1dec4c82314604cee
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGISwapChain1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGISwapChain1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
