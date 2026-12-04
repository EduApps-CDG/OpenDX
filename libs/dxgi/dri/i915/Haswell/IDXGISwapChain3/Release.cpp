// OpenDX DRI stub generator SHA-256: 63b4055c18dc9dd695cea42faa4c9ffd1bd45d2226850a9236e49b4db38bc64c
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGISwapChain3Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Haswell
