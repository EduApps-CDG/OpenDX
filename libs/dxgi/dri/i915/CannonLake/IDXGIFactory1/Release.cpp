// OpenDX DRI stub generator SHA-256: b054f7a9d2279670e608a7a446fd2da29d5f78325cd68a3ad34267e42c376f66
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIFactory1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::CannonLake
