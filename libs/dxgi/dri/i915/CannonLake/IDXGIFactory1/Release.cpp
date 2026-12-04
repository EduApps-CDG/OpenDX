// OpenDX DRI stub generator SHA-256: df777ef6e3dd993ecd1cc58d131114599ef43fca8db51ffcbc7226dd0261d1eb
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIFactory1Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::CannonLake
