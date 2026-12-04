// OpenDX DRI stub generator SHA-256: c77c191e9c496b6f05124cdc27e0271e72a3e44f03d34efd16636105385a8d88
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactory1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
