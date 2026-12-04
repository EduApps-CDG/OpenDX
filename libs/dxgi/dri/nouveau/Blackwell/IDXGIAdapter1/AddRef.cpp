// OpenDX DRI stub generator SHA-256: 8f496c3153eb480dc3be80bd72aa4f02b7d5ed5759f2e0a1d3178be6edee1f5b
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIAdapter1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIAdapter1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
