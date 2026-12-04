// OpenDX DRI stub generator SHA-256: c43d7b10e23294b9b6f9e47196c4bb1bf4dfa7baf56c9b7d0fc87e5e1cf4dbec
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGISwapChain3Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
