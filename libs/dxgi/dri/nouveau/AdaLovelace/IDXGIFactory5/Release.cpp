// OpenDX DRI stub generator SHA-256: 8a194eb2cd98974052264b4e924a9896d8d450130909bfe68d2a950023a043e0
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIFactory5Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
