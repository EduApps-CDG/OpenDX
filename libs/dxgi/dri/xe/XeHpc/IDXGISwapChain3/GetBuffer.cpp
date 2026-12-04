// OpenDX DRI stub generator SHA-256: 0da1bcfd22fe601ad386b0ccc7d5fd48609b4a57a9cd6caa6249c9b0a261eb9e
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGISwapChain3::GetBuffer to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain3Stub::GetBuffer(::IDXGISwapChain3& receiver, unsigned int index, REFIID iid, void ** output) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGISwapChain3Stub::GetBuffer(receiver, index, iid, output);
}

} // namespace odx::dri::dxgi::xe::XeHpc
