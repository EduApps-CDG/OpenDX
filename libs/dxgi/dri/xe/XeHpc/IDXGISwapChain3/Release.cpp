// OpenDX DRI stub generator SHA-256: f3b678391f853ade99aff6380694301383027d1e4ffdbaea36e82c313c932c35
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGISwapChain3Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpc
