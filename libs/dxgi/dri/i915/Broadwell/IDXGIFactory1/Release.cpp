// OpenDX DRI stub generator SHA-256: 8fe8d06b2f98a7723499cacdd13bae7fd1b7024c635c6503615968bbbff78608
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIFactory1Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Broadwell
