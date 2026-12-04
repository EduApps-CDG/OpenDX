// OpenDX DRI stub generator SHA-256: 7d9b663acc90ede494b07becb496e3207c2f575d38ec511f93a6346ac91c5f2e
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGISwapChain1::Release. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::IDXGISwapChain1& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain1_Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Turing
