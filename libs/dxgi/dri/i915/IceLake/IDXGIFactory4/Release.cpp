// OpenDX DRI stub generator SHA-256: ddd5a0d1a5b598b5c3be71a915a1255af249b222a77581ba60d8286a2dd5922d
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIFactory4Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::IceLake
