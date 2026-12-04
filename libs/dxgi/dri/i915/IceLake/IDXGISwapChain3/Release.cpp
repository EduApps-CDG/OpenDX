// OpenDX DRI stub generator SHA-256: dbc2c7a1877698b3279b1355defb0a87fdcd3b93f79c5ea80c38385bee745f79
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGISwapChain3Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::IceLake
