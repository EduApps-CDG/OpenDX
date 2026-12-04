// OpenDX DRI stub generator SHA-256: 51412d982734f5b11174a2ceb201bf1e5431a734eaeb287b18bfd40aae683c4e
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGISwapChain3Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
