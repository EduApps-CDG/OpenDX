// OpenDX DRI stub generator SHA-256: dd06cf51b921d4c77ed00800ceb35bd401111fa3973cde0481c137bc47ee6765
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGISwapChain3Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3
