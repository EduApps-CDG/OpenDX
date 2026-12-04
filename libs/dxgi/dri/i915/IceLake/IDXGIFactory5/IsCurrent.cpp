// OpenDX DRI stub generator SHA-256: 173742e68993d49c86885d1ea9252456f0d8cfba5207b11bb56f586f63a5fa82
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIFactory5::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIFactory5Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::i915::IceLake
