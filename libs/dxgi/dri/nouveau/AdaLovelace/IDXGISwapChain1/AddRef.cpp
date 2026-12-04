// OpenDX DRI stub generator SHA-256: 60485035ef14705ec85344f84edcacb548cac5717019e09e68d9c1b18f78a8f4
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGISwapChain1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGISwapChain1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
