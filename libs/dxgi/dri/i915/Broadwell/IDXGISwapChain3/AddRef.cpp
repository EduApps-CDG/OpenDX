// OpenDX DRI stub generator SHA-256: d6af24bdb5f365e9487cfd5ac76a40b52785fd32d70875de5bbcc1d48715e8df
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGISwapChain3::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGISwapChain3Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::Broadwell
