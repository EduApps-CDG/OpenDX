// OpenDX DRI stub generator SHA-256: 4cf97a9d05dd2941f9b1f7a2df6ca38d7661d77becc1f1c6ec7b3e6266bfb968
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGISwapChain1::Present to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain1Stub::Present(::IDXGISwapChain1& receiver, unsigned int syncInterval, unsigned int flags) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGISwapChain1Stub::Present(receiver, syncInterval, flags);
}

} // namespace odx::dri::dxgi::xe::Xe3p
