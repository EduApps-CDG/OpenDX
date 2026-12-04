// OpenDX DRI stub generator SHA-256: bbf273533890655ba38fb9b1ed7d1a66370ea80e7d486c817d8385edd56c6305
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGISwapChain1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGISwapChain1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
