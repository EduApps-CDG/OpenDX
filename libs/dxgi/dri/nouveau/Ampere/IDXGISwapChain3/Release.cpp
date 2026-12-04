// OpenDX DRI stub generator SHA-256: 0a2e62c02a7fe21efad3ae198780d5c62170c5637c20fdcf826ed639fc336a6f
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGISwapChain3Stub::Release(native);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
