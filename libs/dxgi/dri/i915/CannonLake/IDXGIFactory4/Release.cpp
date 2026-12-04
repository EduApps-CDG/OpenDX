// OpenDX DRI stub generator SHA-256: accc227654727d6d3e91fce20a9b934de817b0149cc41caf275f798cd1cfc680
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIFactory4Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::CannonLake
