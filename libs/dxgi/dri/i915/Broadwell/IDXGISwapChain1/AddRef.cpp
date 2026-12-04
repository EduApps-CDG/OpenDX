// OpenDX DRI stub generator SHA-256: 40e77fa8dbca6d4f64d918ff95a562a276481b8eded19a38278a8ae6dac32965
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGISwapChain1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGISwapChain1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Broadwell
