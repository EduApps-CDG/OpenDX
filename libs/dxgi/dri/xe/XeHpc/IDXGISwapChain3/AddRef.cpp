// OpenDX DRI stub generator SHA-256: b2dc9d2148f2e9329cb2faad1bdae83b57a613d753ca20cc103917470e846b30
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGISwapChain3::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGISwapChain3Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpc
