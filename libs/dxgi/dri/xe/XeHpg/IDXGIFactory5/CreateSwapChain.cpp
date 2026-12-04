// OpenDX DRI stub generator SHA-256: 4fdc2b9063889f9c2b064fd7e403f389cd00af415249b4eb7b9de99557cdb13e
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory5::CreateSwapChain to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::CreateSwapChain(::odx::dri::NativeCall<HRESULT> native, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactory5Stub::CreateSwapChain(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::XeHpg
