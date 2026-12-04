// OpenDX DRI stub generator SHA-256: 5d04d7fc3a595c0ac1b781e20f899c97cb2fa43db999fa31e3917e517ff1ac11
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGISwapChain3Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Gen12
