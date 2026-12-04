// OpenDX DRI stub generator SHA-256: 1258a566506ed55739d8836624790eec9f86a5e1c55bd6f3da3de03f992132ab
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGISwapChain3::AddRef. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::IDXGISwapChain3& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain3_AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
