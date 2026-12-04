// OpenDX DRI stub generator SHA-256: a09838919e9e677710902c21e1d611701c129bfcefcf4937099a462819b290b4
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGISwapChain3Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
