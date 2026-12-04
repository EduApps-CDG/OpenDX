// OpenDX DRI stub generator SHA-256: 7c846b55e2a757a7d74e1248cbf0d69ee6b97f41a8f9928aeab13590b4843076
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGISwapChain3Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Haswell
