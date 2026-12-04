// OpenDX DRI stub generator SHA-256: d58fc2735bb697ab1b4abc884e05f8ea5131c220c8ae792dd29a355e543be20e
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGISwapChain3Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Broadwell
