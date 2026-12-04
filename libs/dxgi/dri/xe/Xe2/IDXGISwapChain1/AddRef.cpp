// OpenDX DRI stub generator SHA-256: a65c902a09c0b352c2c92a36c843e56387d69d4a04bf57301460d59ec36b7432
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGISwapChain1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGISwapChain1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe2
