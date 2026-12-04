// OpenDX DRI stub generator SHA-256: c201ab516d80c6df770705667cb041025f85942aad2bc3beb3b85f811247219f
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIFactory5Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe2
