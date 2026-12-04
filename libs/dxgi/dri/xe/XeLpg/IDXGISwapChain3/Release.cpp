// OpenDX DRI stub generator SHA-256: a863ada12b4541c8fd507a2a699c4a19d899878cc815c1d8fd4e8d43f2351526
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGISwapChain3Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpg
