// OpenDX DRI stub generator SHA-256: c23ec4e1618e5a278ca8a25db3c1630d5fd00322cbc24245fdf1fc52a9813a71
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGISwapChain1::Release. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::IDXGISwapChain1& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain1_Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Gen12
