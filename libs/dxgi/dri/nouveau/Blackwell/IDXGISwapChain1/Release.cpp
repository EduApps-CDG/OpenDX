// OpenDX DRI stub generator SHA-256: 1faeb1160d986ff01a1dc754a2ab83810f7a3d778b366ad3bca4f127a59cac3e
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGISwapChain1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
