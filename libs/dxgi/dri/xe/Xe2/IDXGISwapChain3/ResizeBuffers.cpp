// OpenDX DRI stub generator SHA-256: 7931a0ab2499d9d463ec14a026d1fb8e20b0da98e660e48afd3df249e0d84e60
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGISwapChain3::ResizeBuffers to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain3Stub::ResizeBuffers(::odx::dri::NativeCall<HRESULT> native, unsigned int count, unsigned int width, unsigned int height, DXGI_FORMAT format, unsigned int flags) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGISwapChain3Stub::ResizeBuffers(native, count, width, height, format, flags);
}

} // namespace odx::dri::dxgi::xe::Xe2
