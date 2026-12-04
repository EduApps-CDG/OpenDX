// OpenDX DRI stub generator SHA-256: 9e9eb75b6f8174676a1e324f5e9a761d00f0d734e86ed0d2128221b9faf9b935
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGISwapChain1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGISwapChain1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpc
