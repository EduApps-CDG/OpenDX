// OpenDX DRI stub generator SHA-256: 7c4d915a319ef0aa17d9e98e2d23cba178e437897f93823ea7c4f488f0cfe442
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGISwapChain1Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::IceLake
