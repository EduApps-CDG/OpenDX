// OpenDX DRI stub generator SHA-256: 760183f7dc4ed4a6962080fb5cc6f2c800fe4fa0074e99dc2b9a10f6c3e91285
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIFactory5::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIFactory5Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::i915::Skylake
