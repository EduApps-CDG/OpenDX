// OpenDX DRI stub generator SHA-256: b0f8ea65d6498c479ea6e85d9c797b22a222167e4a4aade67e2d919a5c8b0b88
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIFactory5Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
