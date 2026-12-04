// OpenDX DRI stub generator SHA-256: 7f8942851c518f4d928ec9009754428ecdf3a3b057e2a21ac8ef28e00a135c74
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGISwapChain3::ResizeBuffers to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain3Stub::ResizeBuffers(::IDXGISwapChain3& receiver, unsigned int count, unsigned int width, unsigned int height, DXGI_FORMAT format, unsigned int flags) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGISwapChain3Stub::ResizeBuffers(receiver, count, width, height, format, flags);
}

} // namespace odx::dri::dxgi::i915::Broadwell
