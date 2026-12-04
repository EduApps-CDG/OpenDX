// OpenDX DRI stub generator SHA-256: 33bc18f6df673e676a7b340e36daa2cfb8b50dc7ddda3b7e5210952d885a3e00
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGISwapChain3::Present to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain3Stub::Present(::odx::dri::NativeCall<HRESULT> native, unsigned int syncInterval, unsigned int flags) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGISwapChain3Stub::Present(native, syncInterval, flags);
}

} // namespace odx::dri::dxgi::xe::Xe3p
