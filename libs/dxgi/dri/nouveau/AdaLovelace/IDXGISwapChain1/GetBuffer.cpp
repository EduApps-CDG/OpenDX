// OpenDX DRI stub generator SHA-256: d3dbe736239301143207d77b67adb61c6e556854cbe9dbe887d0813efc8c7883
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGISwapChain1::GetBuffer to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain1Stub::GetBuffer(::IDXGISwapChain1& receiver, unsigned int index, REFIID iid, void ** output) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGISwapChain1Stub::GetBuffer(receiver, index, iid, output);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
