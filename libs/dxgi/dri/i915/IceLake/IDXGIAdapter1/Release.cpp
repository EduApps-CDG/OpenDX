// OpenDX DRI stub generator SHA-256: 1c9fa6620d4655a6d18d7437b616aecaf7e2e2d0e1531e77dfeebcefbd25d0b7
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIAdapter1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::IceLake
