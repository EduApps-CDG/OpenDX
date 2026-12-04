// OpenDX DRI stub generator SHA-256: 80719dc5dbcae94a941895fff851248e5f9cd61887f68f0438ae2fd9edfeca27
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGISwapChain1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
