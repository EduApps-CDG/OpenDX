// OpenDX DRI stub generator SHA-256: 720fc82c5b27ffa9c39510158cdde6cfc1e9ad873d9c4607547308812bafefd1
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGISwapChain3::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGISwapChain3Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
