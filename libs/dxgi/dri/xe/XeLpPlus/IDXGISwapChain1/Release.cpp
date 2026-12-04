// OpenDX DRI stub generator SHA-256: fb0a2b1b79e0f58dce47f17ca895fbb043fbeb278135aa8476459fcbb89ea798
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGISwapChain1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
