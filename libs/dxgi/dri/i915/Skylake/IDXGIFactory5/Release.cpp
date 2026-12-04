// OpenDX DRI stub generator SHA-256: 97b0a243010afcced3b75544cdc5d9b7230274b7aafb9ed18a832deed3eec341
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIFactory5Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Skylake
