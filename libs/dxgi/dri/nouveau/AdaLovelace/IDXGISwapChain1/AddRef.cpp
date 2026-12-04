// OpenDX DRI stub generator SHA-256: bf4131d15cdbbe33a71b43649d6a93da92e94a3bad2dc489a2a8118c6617d209
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGISwapChain1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGISwapChain1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
