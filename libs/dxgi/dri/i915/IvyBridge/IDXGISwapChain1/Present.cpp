// OpenDX DRI stub generator SHA-256: c102e75311e89558be47777c09698668643728bbfbf916070565d8ad83c4125b
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGISwapChain1::Present to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain1Stub::Present(::odx::dri::NativeCall<HRESULT> native, unsigned int syncInterval, unsigned int flags) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGISwapChain1Stub::Present(native, syncInterval, flags);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
