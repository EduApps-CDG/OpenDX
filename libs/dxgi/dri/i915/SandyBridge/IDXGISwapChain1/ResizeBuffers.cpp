// OpenDX DRI stub generator SHA-256: 8bd4b30582ee92f8973bffa3ce107935efba6d83f5e0d215add4d4b97eec024d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGISwapChain1::ResizeBuffers. */
HRESULT WINAPI IDXGISwapChain1Stub::ResizeBuffers(::IDXGISwapChain1& receiver, unsigned int count, unsigned int width, unsigned int height, DXGI_FORMAT format, unsigned int flags) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain1_ResizeBuffers(receiver, count, width, height, format, flags);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
