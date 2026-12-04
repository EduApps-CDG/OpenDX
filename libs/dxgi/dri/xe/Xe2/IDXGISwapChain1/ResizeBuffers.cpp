// OpenDX DRI stub generator SHA-256: fd3bc6144d7431c132aab3a3fba31f1832fe98ffeabc87f218190f3f9d73881f
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGISwapChain1::ResizeBuffers to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain1Stub::ResizeBuffers(::odx::dri::NativeCall<HRESULT> native, unsigned int count, unsigned int width, unsigned int height, DXGI_FORMAT format, unsigned int flags) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGISwapChain1Stub::ResizeBuffers(native, count, width, height, format, flags);
}

} // namespace odx::dri::dxgi::xe::Xe2
