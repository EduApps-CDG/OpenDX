// OpenDX DRI stub generator SHA-256: 015e70e25ed54baba67287d356ab402e249a28215c1be9e3e29678104df97df5
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGISwapChain1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpg
