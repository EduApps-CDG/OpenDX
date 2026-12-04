// OpenDX DRI stub generator SHA-256: 0d0c8b75ac1bac1a71b6629d4f63e13105d731fa5e5fec44ecf32c3ad8617831
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIFactory5Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::CannonLake
