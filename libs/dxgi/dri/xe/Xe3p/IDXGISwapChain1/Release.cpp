// OpenDX DRI stub generator SHA-256: 98268e4abe38684d804e5a47581d66d49cfe8fd4b39b3095cb6a148f46b8a738
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGISwapChain1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3p
