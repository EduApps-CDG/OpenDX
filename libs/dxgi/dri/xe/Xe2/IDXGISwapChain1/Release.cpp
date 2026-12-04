// OpenDX DRI stub generator SHA-256: 2541a9ed286b141008a51b423ea19e8eb65159c79cbf42a3186d37e523b65432
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGISwapChain1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe2
