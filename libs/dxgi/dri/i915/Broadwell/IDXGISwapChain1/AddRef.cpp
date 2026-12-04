// OpenDX DRI stub generator SHA-256: 38117228c277a3ddcd7a28bd632f88598d392a639c8ecd070ab34bf9aa1ed5c9
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGISwapChain1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGISwapChain1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::Broadwell
