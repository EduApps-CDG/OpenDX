// OpenDX DRI stub generator SHA-256: fb9c9cafd522b7f6076fa411e69887c08ba28a5e3f2835f8a4c019842acbf2b5
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIFactory4Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
