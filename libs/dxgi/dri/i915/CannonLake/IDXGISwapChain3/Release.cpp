// OpenDX DRI stub generator SHA-256: c3b48c343332c54189649c52dd2be41128ea3d61f71a0b1ecd2cdb48eaa967bb
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGISwapChain3Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::CannonLake
