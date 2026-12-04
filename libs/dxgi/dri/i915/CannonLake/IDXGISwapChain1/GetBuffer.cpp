// OpenDX DRI stub generator SHA-256: 7e7feccf722fcc706f391919fc132585c2062a1799c735edc581d14a735316c0
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGISwapChain1::GetBuffer to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain1Stub::GetBuffer(::IDXGISwapChain1& receiver, unsigned int index, REFIID iid, void ** output) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGISwapChain1Stub::GetBuffer(receiver, index, iid, output);
}

} // namespace odx::dri::dxgi::i915::CannonLake
