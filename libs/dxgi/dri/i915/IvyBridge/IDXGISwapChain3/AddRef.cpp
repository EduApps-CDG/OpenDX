// OpenDX DRI stub generator SHA-256: 930e3949388dcd44401cdeb069ec8b467efca9f8aa030a2e2efe0da2a04d8298
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGISwapChain3::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGISwapChain3Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
