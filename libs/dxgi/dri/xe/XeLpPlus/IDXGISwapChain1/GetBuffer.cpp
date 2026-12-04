// OpenDX DRI stub generator SHA-256: 07a067b8a7f4887e7c3c52a4806ee2825b0262412f0acc19a4b5eec091eb743e
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGISwapChain1::GetBuffer to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain1Stub::GetBuffer(::IDXGISwapChain1& receiver, unsigned int index, REFIID iid, void ** output) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGISwapChain1Stub::GetBuffer(receiver, index, iid, output);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
