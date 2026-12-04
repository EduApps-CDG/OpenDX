// OpenDX DRI stub generator SHA-256: 3337ce7b5fe6b0676d7c7971aeac3ef3e489fd6dd4fe921325a93ce2a1d96367
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGISwapChain3Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Broadwell
