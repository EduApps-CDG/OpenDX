// OpenDX DRI stub generator SHA-256: 92681c48e151afef5b2aec344f04d42c6e47f513d4ffd33adcf1c4b1dba9bc95
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGISwapChain3Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
