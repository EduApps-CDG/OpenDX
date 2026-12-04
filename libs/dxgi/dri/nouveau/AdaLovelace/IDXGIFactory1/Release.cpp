// OpenDX DRI stub generator SHA-256: 877ce6e210efcee0e4ed97de9e9649aa9aa2c25b3495b0dea13d13e93ba437cb
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIFactory1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
