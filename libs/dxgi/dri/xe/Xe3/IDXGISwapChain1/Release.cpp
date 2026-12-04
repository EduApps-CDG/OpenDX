// OpenDX DRI stub generator SHA-256: f5f0d9d1e5a24fc04f595359fc87770f67b20a02d962a6b60f603bf9b39dceab
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGISwapChain1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3
