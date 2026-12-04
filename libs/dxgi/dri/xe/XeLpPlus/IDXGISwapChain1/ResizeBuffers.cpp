// OpenDX DRI stub generator SHA-256: 620a6342d436ab51a0c77c9452763e3a05d5a94235ec0f36ed13b4635841a517
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGISwapChain1::ResizeBuffers to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain1Stub::ResizeBuffers(::odx::dri::NativeCall<HRESULT> native, unsigned int count, unsigned int width, unsigned int height, DXGI_FORMAT format, unsigned int flags) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGISwapChain1Stub::ResizeBuffers(native, count, width, height, format, flags);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
