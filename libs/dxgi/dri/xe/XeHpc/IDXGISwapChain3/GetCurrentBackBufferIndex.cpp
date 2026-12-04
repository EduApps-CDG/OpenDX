// OpenDX DRI stub generator SHA-256: d02ec9e37dc4c9699fc053280dbda165e1136eaf198f2cb2f712c8ed9827cb8e
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGISwapChain3::GetCurrentBackBufferIndex to the previous GPU generation. */
unsigned int WINAPI IDXGISwapChain3Stub::GetCurrentBackBufferIndex(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGISwapChain3Stub::GetCurrentBackBufferIndex(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpc
