// OpenDX DRI stub generator SHA-256: d842d098ce263334600badd86a2c844306c1017f3f61d5442e1fa06c014c4aa8
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIFactory1::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIFactory1Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
