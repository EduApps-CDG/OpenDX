// OpenDX DRI stub generator SHA-256: 6a5c409f24efc40e04e2d0de55cf6590290dabd82aa5a6c16e0021c3d204d089
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactory5Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3
