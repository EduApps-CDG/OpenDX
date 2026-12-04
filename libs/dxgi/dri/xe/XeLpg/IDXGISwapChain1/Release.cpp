// OpenDX DRI stub generator SHA-256: 6d3b1684df6b4279f945ec6a66979504dbd994c78355b524b0e6b00284dec684
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGISwapChain1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpg
