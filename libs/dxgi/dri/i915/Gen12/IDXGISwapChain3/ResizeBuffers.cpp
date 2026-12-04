// OpenDX DRI stub generator SHA-256: e4713f384301f1ecf1545e6354704dac3da09211232fc96fdecebfcd2c7dc8a5
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGISwapChain3::ResizeBuffers to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain3Stub::ResizeBuffers(::IDXGISwapChain3& receiver, unsigned int count, unsigned int width, unsigned int height, DXGI_FORMAT format, unsigned int flags) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGISwapChain3Stub::ResizeBuffers(receiver, count, width, height, format, flags);
}

} // namespace odx::dri::dxgi::i915::Gen12
