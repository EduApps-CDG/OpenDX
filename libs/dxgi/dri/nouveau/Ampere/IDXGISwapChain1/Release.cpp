// OpenDX DRI stub generator SHA-256: fc68e118da5be1914d69a4f104c898764d8724d72c8b90a3263b341a446895ca
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGISwapChain1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
