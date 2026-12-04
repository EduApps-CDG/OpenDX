// OpenDX DRI stub generator SHA-256: fc0ba422b9be46ca5b13e63bf7d56adcf34c5bc58667a6579e4d1c72b238c6a0
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIFactory1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::IceLake
