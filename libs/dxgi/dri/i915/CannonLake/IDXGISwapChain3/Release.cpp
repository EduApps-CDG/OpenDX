// OpenDX DRI stub generator SHA-256: 12d0bacd5bca0e2503bae6af48cb7a96081b7f609565ece09581d8206557badf
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGISwapChain3Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::CannonLake
