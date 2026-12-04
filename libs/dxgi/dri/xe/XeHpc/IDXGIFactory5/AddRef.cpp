// OpenDX DRI stub generator SHA-256: 5791a068ce6e13fffe470c3a8f552a78e6dc5f83cb1c40b22c3f4f7a1c61eb16
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIFactory5Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpc
