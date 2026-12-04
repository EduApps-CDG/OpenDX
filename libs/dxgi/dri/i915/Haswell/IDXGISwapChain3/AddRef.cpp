// OpenDX DRI stub generator SHA-256: 8f39a2758dde13362e3a039c3b746ef4d2012df5d4a4a3c16b7583195696b6c0
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGISwapChain3::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGISwapChain3Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::Haswell
