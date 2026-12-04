// OpenDX DRI stub generator SHA-256: fb4e4660dcfb3e994303ed1d5bd862aa72f4ae651123300c538b09bf83a65394
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGISwapChain3::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGISwapChain3Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpg
