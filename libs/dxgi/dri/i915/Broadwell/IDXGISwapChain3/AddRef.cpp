// OpenDX DRI stub generator SHA-256: 00c7ed4efac64d5a88783a63053bfa587e2bd174a3e11475be4379a7e342b772
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGISwapChain3::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGISwapChain3Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Broadwell
