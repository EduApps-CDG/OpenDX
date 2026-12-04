// OpenDX DRI stub generator SHA-256: 49138cf6ed65670ad57946c27701a77ffcaeeb342002f3bc351ba1e1b70e8c5c
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGISwapChain1::ResizeBuffers. */
HRESULT WINAPI IDXGISwapChain1Stub::ResizeBuffers(::IDXGISwapChain1& receiver, unsigned int count, unsigned int width, unsigned int height, DXGI_FORMAT format, unsigned int flags) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain1_ResizeBuffers(receiver, count, width, height, format, flags);
}

} // namespace odx::dri::dxgi::nouveau::Turing
