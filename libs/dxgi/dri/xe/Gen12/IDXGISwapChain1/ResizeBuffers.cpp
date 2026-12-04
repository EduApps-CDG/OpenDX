// OpenDX DRI stub generator SHA-256: 07b7139ec3060d15bf786e315808327e4fa6f73415da960146380f94aeafd061
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGISwapChain1::ResizeBuffers. */
HRESULT WINAPI IDXGISwapChain1Stub::ResizeBuffers(::IDXGISwapChain1& receiver, unsigned int count, unsigned int width, unsigned int height, DXGI_FORMAT format, unsigned int flags) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain1_ResizeBuffers(receiver, count, width, height, format, flags);
}

} // namespace odx::dri::dxgi::xe::Gen12
