// OpenDX DRI stub generator SHA-256: dffc481e120043c7dfaf5f8889feb4a0186f0405cd51af8ab33e6b7a2bc0b217
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGISwapChain1::AddRef. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::IDXGISwapChain1& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain1_AddRef(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Turing
