// OpenDX DRI stub generator SHA-256: 1cd42671e4fae12986f113ddf44b9556f7a02601d5bf1c58ac1a5a8daf131ef6
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIAdapter1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::CannonLake
