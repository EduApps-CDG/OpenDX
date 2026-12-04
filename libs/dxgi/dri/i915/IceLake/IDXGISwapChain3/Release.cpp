// OpenDX DRI stub generator SHA-256: 19a9e6ff1ddc98968851ac2c47527f40795a536a01fbae47d15d0b25324fedfa
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGISwapChain3Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::IceLake
