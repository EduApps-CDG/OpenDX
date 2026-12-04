// OpenDX DRI stub generator SHA-256: 392560cacad12950316846ed2250eac36bff7fdf49634d811b5299fdea257eb6
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIFactory4::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIFactory4Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
