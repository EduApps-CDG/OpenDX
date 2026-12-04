// OpenDX DRI stub generator SHA-256: 7eaefcbb7c7d163635051184f34aca54d0eb192bcd0d827834bfd460b18480bc
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIAdapter1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Skylake
