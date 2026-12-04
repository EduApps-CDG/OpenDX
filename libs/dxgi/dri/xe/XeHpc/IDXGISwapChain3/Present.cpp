// OpenDX DRI stub generator SHA-256: 5fe54009f1f16b726e49e6147e9dab332ff8bd91fed57b3117d83e0b8121bc5a
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGISwapChain3::Present to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain3Stub::Present(::IDXGISwapChain3& receiver, unsigned int syncInterval, unsigned int flags) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGISwapChain3Stub::Present(receiver, syncInterval, flags);
}

} // namespace odx::dri::dxgi::xe::XeHpc
