// OpenDX DRI stub generator SHA-256: 1d34c08b03e8d0ebf66e23eb95a19758103d4202acd322bea4fdf5728e06dba4
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGISwapChain3::GetCurrentBackBufferIndex to the previous GPU generation. */
unsigned int WINAPI IDXGISwapChain3Stub::GetCurrentBackBufferIndex(::odx::dri::NativeCall<unsigned int> native) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGISwapChain3Stub::GetCurrentBackBufferIndex(native);
}

} // namespace odx::dri::dxgi::i915::CannonLake
