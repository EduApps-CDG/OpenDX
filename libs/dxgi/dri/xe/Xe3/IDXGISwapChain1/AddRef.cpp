// OpenDX DRI stub generator SHA-256: 4d22e22e8ac06c5e578f023e0a1f21db9ac76fdc45e74dccb991bfd9b9483ca0
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGISwapChain1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGISwapChain1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3
