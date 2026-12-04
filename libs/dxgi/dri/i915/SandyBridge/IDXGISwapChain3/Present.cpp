// OpenDX DRI stub generator SHA-256: 8b11ad2d4c3fb2cff3d23123d592e4be99bfd52ecaa1d7e3db4dbe7c36bb19c5
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGISwapChain3::Present. */
HRESULT WINAPI IDXGISwapChain3Stub::Present(::IDXGISwapChain3& receiver, unsigned int syncInterval, unsigned int flags) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain3_Present(receiver, syncInterval, flags);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
