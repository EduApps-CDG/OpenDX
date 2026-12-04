// OpenDX DRI stub generator SHA-256: 292f46c1007ad62dd0083062dbdc4f6a5fff68b94d766c0565cd2ae2addefef9
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIFactory5::CreateSwapChain to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::CreateSwapChain(::odx::dri::NativeCall<HRESULT> native, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIFactory5Stub::CreateSwapChain(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
