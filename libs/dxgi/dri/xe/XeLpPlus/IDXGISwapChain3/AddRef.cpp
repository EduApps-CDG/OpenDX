// OpenDX DRI stub generator SHA-256: 7bc00d6abe6f708360db0dc740ac3ef0b3058188dcc599123df8469cc708fc2b
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGISwapChain3::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGISwapChain3Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
