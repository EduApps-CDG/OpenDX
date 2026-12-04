// OpenDX DRI stub generator SHA-256: 316a42ec26a8b660d092bf1415c5fc0cd689c8782761b98148e6ff5f8cdcaf3f
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGISwapChain3::Present to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain3Stub::Present(::IDXGISwapChain3& receiver, unsigned int syncInterval, unsigned int flags) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGISwapChain3Stub::Present(receiver, syncInterval, flags);
}

} // namespace odx::dri::dxgi::xe::Xe3p
