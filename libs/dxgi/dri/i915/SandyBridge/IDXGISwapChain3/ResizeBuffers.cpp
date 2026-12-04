// OpenDX DRI stub generator SHA-256: 4e3582d80ffbd3dd59227fede5bf0811c58013f172a737458f47834ce86af042
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGISwapChain3::ResizeBuffers. */
HRESULT WINAPI IDXGISwapChain3Stub::ResizeBuffers(::IDXGISwapChain3& receiver, unsigned int count, unsigned int width, unsigned int height, DXGI_FORMAT format, unsigned int flags) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain3_ResizeBuffers(receiver, count, width, height, format, flags);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
