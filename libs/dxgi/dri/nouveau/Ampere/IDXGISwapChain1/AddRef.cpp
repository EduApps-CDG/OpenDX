// OpenDX DRI stub generator SHA-256: 1197d3b548e466a2a40c7404960950a0730b7253f59368bbeda93e5edb8ea2b6
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGISwapChain1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGISwapChain1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
