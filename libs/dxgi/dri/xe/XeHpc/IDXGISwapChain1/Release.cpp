// OpenDX DRI stub generator SHA-256: 7982faa24d03b2e87da9c8ee5d2bf77954469df816e1ad6495f1b498943137ca
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGISwapChain1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpc
