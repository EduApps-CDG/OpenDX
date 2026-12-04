// OpenDX DRI stub generator SHA-256: ff6c4ce4e41472f62856d1fdfb35502264353c797d1406bc907457f2e23c3cec
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGISwapChain1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGISwapChain1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpg
