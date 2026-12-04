// OpenDX DRI stub generator SHA-256: 6b2affb6d0384fcd1c57575a20f4ee9c065776f0a742e00b5f7bc6d895b56807
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIFactory5Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Haswell
