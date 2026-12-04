// OpenDX DRI stub generator SHA-256: 7ef70e0d98267d6bffabbeae1e9001b1ab48af94b8139683dde5681d59969405
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGISwapChain3::ResizeBuffers to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain3Stub::ResizeBuffers(::odx::dri::NativeCall<HRESULT> native, unsigned int count, unsigned int width, unsigned int height, DXGI_FORMAT format, unsigned int flags) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGISwapChain3Stub::ResizeBuffers(native, count, width, height, format, flags);
}

} // namespace odx::dri::dxgi::i915::Broadwell
