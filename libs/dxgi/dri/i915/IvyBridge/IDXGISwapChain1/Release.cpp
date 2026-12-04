// OpenDX DRI stub generator SHA-256: fa460f25acd9efaea974bf48ff3273ac09c2d2cdc539004cf8c1bad6a8a297d5
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGISwapChain1Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
