// OpenDX DRI stub generator SHA-256: b060b2c408d9fc5ebc9886afb395a6bbcdecb624380dd2359ee328753a533acd
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIFactory1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Skylake
