// OpenDX DRI stub generator SHA-256: 710ffd713eb46351c8161b31371fdfd1fa95594e151bf63da8ce4e1111e9a8c5
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGISwapChain3Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3p
