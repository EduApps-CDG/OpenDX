// OpenDX DRI stub generator SHA-256: 03e40591f57fc093e153f7611d0b857c003583f9ef65114a0f679cd68eccf0d0
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGISwapChain3::ResizeBuffers to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain3Stub::ResizeBuffers(::IDXGISwapChain3& receiver, unsigned int count, unsigned int width, unsigned int height, DXGI_FORMAT format, unsigned int flags) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGISwapChain3Stub::ResizeBuffers(receiver, count, width, height, format, flags);
}

} // namespace odx::dri::dxgi::i915::CannonLake
