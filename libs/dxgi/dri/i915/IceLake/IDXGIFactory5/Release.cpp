// OpenDX DRI stub generator SHA-256: 7cb52727e2943fe0842f8d2001a2f062c1b933a7c9c9685e070450e09e296c88
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIFactory5Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::IceLake
