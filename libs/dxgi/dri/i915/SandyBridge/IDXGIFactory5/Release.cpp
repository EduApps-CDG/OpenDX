// OpenDX DRI stub generator SHA-256: bbf4144fb00877a924680e7cfc3b46a96cba3387e74edbb689e0a72d428a071d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGIFactory5::Release. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::IDXGIFactory5& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory5_Release(receiver);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
