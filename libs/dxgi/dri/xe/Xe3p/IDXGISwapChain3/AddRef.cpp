// OpenDX DRI stub generator SHA-256: f872dcb6860305f67cbb3ad82e3ef1a312f8f876a17a7d9e635e7f008954d403
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGISwapChain3::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGISwapChain3Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3p
