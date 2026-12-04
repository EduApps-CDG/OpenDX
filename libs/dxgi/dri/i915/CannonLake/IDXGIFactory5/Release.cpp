// OpenDX DRI stub generator SHA-256: c6b8a3c65bcc58aa1673b4a1756994e0851403e8334dbe7fcb6d35667f63aab3
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIFactory5Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::CannonLake
