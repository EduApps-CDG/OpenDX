// OpenDX DRI stub generator SHA-256: cd1a4e906fc02cc79c668fc20ecf22f7b465c6e704aa90d2a3dce0e201ae511e
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGISwapChain1Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Skylake
