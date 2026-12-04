// OpenDX DRI stub generator SHA-256: 0e3d0171c0fcd00e427d35a2a55dd446a8d5bf6b4d3f95c1577fa365a192cbdb
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIAdapter1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Broadwell
