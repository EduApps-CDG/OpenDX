// OpenDX DRI stub generator SHA-256: cc8f61a26e68a72583cc5e576f5756272026aff22bcfe237170c1878a763cf3e
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIAdapter1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIAdapter1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::IceLake
