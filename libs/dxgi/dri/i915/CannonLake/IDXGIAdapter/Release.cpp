// OpenDX DRI stub generator SHA-256: 01a1acf4db31951fa831d065df89c099026fc2868eb565b21fdd16a331914060
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIAdapterStub::Release(native);
}

} // namespace odx::dri::dxgi::i915::CannonLake
