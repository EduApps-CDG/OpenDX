// OpenDX DRI stub generator SHA-256: 08f64d1229691f264a96933984d5efdc3db60a470eb90f0a38592abfbe6fcba4
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGISwapChain1::Present. */
HRESULT WINAPI IDXGISwapChain1Stub::Present(::IDXGISwapChain1& receiver, unsigned int syncInterval, unsigned int flags) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain1_Present(receiver, syncInterval, flags);
}

} // namespace odx::dri::dxgi::nouveau::Turing
