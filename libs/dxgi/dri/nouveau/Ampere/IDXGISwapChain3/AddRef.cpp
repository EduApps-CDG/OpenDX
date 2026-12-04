// OpenDX DRI stub generator SHA-256: 2e1375e1e4a8909ff2b8ca2dffa23edeee35b6307f22e620974f41f3a89f9a79
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGISwapChain3::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGISwapChain3Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
