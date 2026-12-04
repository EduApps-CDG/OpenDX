// OpenDX DRI stub generator SHA-256: 84cc7ce3393318af952df46a6aa207fa15624ef3e20d8d83493c08a1e7bbd9e4
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIFactory5Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Broadwell
