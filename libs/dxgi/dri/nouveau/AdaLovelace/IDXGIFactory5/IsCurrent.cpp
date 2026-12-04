// OpenDX DRI stub generator SHA-256: 1371bef3ad385dcea4c36a055d0d93551dce7a904b530ecc61c24adea5013d9d
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIFactory5::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIFactory5Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
