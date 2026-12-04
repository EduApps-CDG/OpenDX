// OpenDX DRI stub generator SHA-256: 3e03072f575ce9a6353c6809814116e0d25045e8f0e2644e43aede64d99fe8af
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIFactory5Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
