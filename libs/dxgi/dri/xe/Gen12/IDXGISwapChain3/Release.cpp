// OpenDX DRI stub generator SHA-256: ed80b8bf8fc8948efd1b211816fe639a90e8c5cc83d1807ce306471ca8561a0a
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGISwapChain3::Release. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::IDXGISwapChain3& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain3_Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Gen12
