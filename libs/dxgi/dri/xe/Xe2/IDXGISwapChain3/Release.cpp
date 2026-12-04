// OpenDX DRI stub generator SHA-256: 9de2e7c0481fd989f91eeb0ecede1785cbdd44eca292d0386f11fc7b5894e5dd
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGISwapChain3Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe2
