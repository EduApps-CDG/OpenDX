// OpenDX DRI stub generator SHA-256: e81e53d48fa15f9fbd10084224164957158ec10de59b7942233430ff404fc523
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIFactory1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
