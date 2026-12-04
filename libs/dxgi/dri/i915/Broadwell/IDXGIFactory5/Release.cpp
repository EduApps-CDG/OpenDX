// OpenDX DRI stub generator SHA-256: b5ed272e03d9a9fd6eb4a825ed4484a28f401cc25e6017de47d9e764cd946e83
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIFactory5Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Broadwell
