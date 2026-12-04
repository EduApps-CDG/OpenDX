// OpenDX DRI stub generator SHA-256: 45797099414714f469713f1996b74b156b878ee5aa232dc13172871479c9b10c
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGISwapChain1::Present. */
HRESULT WINAPI IDXGISwapChain1Stub::Present(::IDXGISwapChain1& receiver, unsigned int syncInterval, unsigned int flags) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain1_Present(receiver, syncInterval, flags);
}

} // namespace odx::dri::dxgi::xe::Gen12
