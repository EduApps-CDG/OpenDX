// OpenDX DRI stub generator SHA-256: 565c0fd9bf26f45df3e8f65226077df515c6604d551765a32255bf5afdc21c35
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIFactory1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::CannonLake
