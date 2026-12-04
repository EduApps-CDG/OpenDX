// OpenDX DRI stub generator SHA-256: 00c7950541b130f84c6c4082cc555fdf40026e7c456a174fb963124f304f09dc
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIFactory1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
