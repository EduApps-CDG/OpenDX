// OpenDX DRI stub generator SHA-256: 8eed6a680e76ee94e0ba3fedb028fa5cdcd9095a11ecfd0b142f51a7439eee56
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGISwapChain3Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
