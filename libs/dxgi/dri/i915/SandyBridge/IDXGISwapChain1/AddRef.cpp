// OpenDX DRI stub generator SHA-256: 74133d93886a0f4d77dfbd519744e2c51159a086ce6166095ce08dc0cdb66d9d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGISwapChain1::AddRef. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::IDXGISwapChain1& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain1_AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
