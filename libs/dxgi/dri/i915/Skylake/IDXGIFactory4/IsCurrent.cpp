// OpenDX DRI stub generator SHA-256: 1f9c51076862b8993dcc6ab98b3ee52d466c06cd869f9474874b5c36485934f2
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIFactory4::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIFactory4Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::i915::Skylake
