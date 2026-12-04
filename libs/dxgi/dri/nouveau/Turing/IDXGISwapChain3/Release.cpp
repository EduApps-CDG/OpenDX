// OpenDX DRI stub generator SHA-256: c2f78221870992df9377f5289dc86fd30966526bd93c1285e71766e14bed4519
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGISwapChain3::Release. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::IDXGISwapChain3& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain3_Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Turing
