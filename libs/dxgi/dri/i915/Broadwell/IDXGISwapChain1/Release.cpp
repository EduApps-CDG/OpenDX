// OpenDX DRI stub generator SHA-256: 3d99c566ad2552af7a240232b855845b76f5e45d6651719bab2bb7971a09bb83
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGISwapChain1Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Broadwell
