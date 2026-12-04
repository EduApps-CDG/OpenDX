// OpenDX DRI stub generator SHA-256: 4a8b11b84d9a7d5812563211b0fb0baf9c86a62ac7fb3653d66695500c4b4cdb
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGISwapChain1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGISwapChain1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
