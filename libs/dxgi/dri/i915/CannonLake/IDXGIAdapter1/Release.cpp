// OpenDX DRI stub generator SHA-256: 9451903d3d66a88f3c203b65343a04ac64cb90dfa3a6ce814f1a8750c2ed390d
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIAdapter1Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::CannonLake
